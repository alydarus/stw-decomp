/* Character_SpawnHeadSparks @ 800515fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GLM-5.3-Flash)
   Clean rewrite of a machine-tuned match. Header reviewed and revised by GPT-6.3 Astra.
   GC passes the translation selected by bone slot 3 of e and the normalised difference a->pos - e->pos
   to EffectsManager_StartHitSparks (800517e4). The receiver is loaded from r13-0x69c0 (800517bc).
   Xbox 0xce0d0 (a in ecx, e on the stack) calls 0x1ad760, 0x1ad8f0 and 0x155380 at 0xce143, 0xce14a and 0xce15f.
   - Types, bone() and trans() follow the published 8005363c, which calls EffectsManager_StartHitSparks the same way. Character offsets
     follow character_generated.h. Skel shows only the first four slots of bone_map (skeleton_generated.h, +0x624).
     mag2(), len() and normalize() follow the published 8016ae84.
   - unit() is our name for the normalised copy. Xbox 0x1ad8f0 copies xyz to the stack, keeps w in ecx, scales xyz
     in place and returns all four components through the hidden pointer. In the DOL the difference at sp+0x1c
     is copied to sp+0xc (800516ac..800516c0), scaled there (800517c0..800517d4) and copied to sp+0x2c
     (800517b8, 800517d8..800517e0).
   ORIGINAL READS UNSET VALUES (CONTRIBUTING "Unset reads"): the three-float constructor leaves w unset.
   - GC 80051660 stores f3 to at.w before this function writes f3. Xbox takes that lane from the matrix (0xce12b).
   - GC 8005164c reads the unwritten difference.w at sp+0x28. It goes to sp+0x18 at 800516c0, is read back at
     800517a0 and stored to dir.w at 800517b8. Xbox 0x1ad760 writes only xyz. 0x1ad915 and 0x1ad96e forward w. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 mag2() const { return x * x + y * y + z * z; }
    f32 len() const { return My_sqrtf(mag2()); }
    V4 &normalize() { f32 inv = 1.0f / len(); x *= inv; y *= inv; z *= inv; return *this; }
    V4 unit() const { return V4(*this).normalize(); }
};
struct M44 {
    f32 m[4][4];
    V4 trans() const { return V4(m[0][3], m[1][3], m[2][3]); }
};
/* bone index bytes at +0x624: [0] default, [3] used here; +4 is the bone count */
struct Skel { char p0[4]; int n; char p8[0x624 - 8]; u8 slot[4]; };
extern M44 D_80350938;

struct Character {
    char p0[0x14];
    V4 pos;
    char p24[0x188 - 0x24];
    Skel *skel;
    M44 *bones;
    const M44 *bone(int k) const {
        if (!skel) return &D_80350938;
        u8 i = skel->slot[k];
        if (i >= skel->n) i = skel->slot[0];
        return &bones[i];
    }
};

extern void *D_804792c0;
extern "C" void EffectsManager_StartHitSparks(void *, V4 *, V4 *);

extern "C" void Character_SpawnHeadSparks(Character *a, Character *e)
{
    V4 at = e->bone(3)->trans();
    V4 dir = (a->pos - e->pos).unit();
    EffectsManager_StartHitSparks(D_804792c0, &at, &dir);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, skel, Shared_Character, anim.skeleton) && AT(Character, bones, Shared_Character, anim.bone_matrices));
