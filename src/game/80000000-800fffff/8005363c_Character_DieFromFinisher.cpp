/* Character_DieFromFinisher @ 8005363c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, shape from the Xbox partner 0xcfdc0)
   Xbox 0xcfdc0 (thiscall, the character in ecx, the attacker on the stack): or 0x812 into the activity flags (GC bytes
   +0x24c/+0x24d, bitfields MSB first), then by the attacker's mode +0x5f4 (Xbox +0x6c0):
   3: copies pos into a local, takes y - x224 (Xbox +0x1fc), sets the copy's y and assigns it back (operator= 0x1ad6f0);
      the whole-vector copy is what keeps pos.y/x224 in f1/f4 (a plain pos.y store gives f0/f1), then x180 = the
      difference and StartDeathStanding; 2: StartDeathOnGround; 0: s.set(0, 10, 20) (0x1ad160), the translation of
      bones 3 and 2 of the attacker's skeleton (index byte at +0x627/+0x626, fallback +0x624, identity matrix when there
      is no skeleton), d = a - b (0x1ad760) and fn_80222b20; otherwise s.set(0, 4, 24). Then v(0, 0, 1) (0x1ad190),
      v.rotY(attacker yaw) (0x1ada20), v = pos - v and StartImpactInAir(&v, &s, 1).
   The mode is read once into a local (the DOL keeps it in r6 for the three tests). The activity pointer local serves
   the flag stores and the mode-2 call: the DOL computes it into r3 before the first test (the stores fold it into
   +0x24c(r30)) and recomputes &o->act before the other two calls; with &o->act everywhere the addi moves into the
   mode-2 branch, and with the local everywhere it is kept in r31.
   rotY is the 8017c4ac form: x kept before the two calls, cos/sin through the MSL inline cosf/sinf
   (MSL_C cmath `float cosf(float x) { return cos(x); }`); calling cos/sin directly swaps the angle and cos in f28/f29.
   The never-set w lanes of a, d and v are stored from f3/f5/f31 (800537a8, 80053820, 800538c4).
   s.w at stack+0x44 is left unwritten. The call at 800538d4 forwards s through 80020ed4 and 800aecc4;
   800aee1c saves the pointer and 800af358 reads its fourth component on that path. */
/* Field names: flags_7a (battlestats_generated.h); flags233, flags234 (character_generated.h); ground_y (80042258:
   ground under the feet, its normal and surface, roof above). */
#include "match/ctx.h"
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 cosf(f32 x) { return cos(x); }
static inline f32 sinf(f32 x) { return sin(x); }

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    void set(f32 vx, f32 vy, f32 vz) { x = vx; y = vy; z = vz; }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    void rotY(f32 a) { f32 ox = x; f32 c = cosf(a); f32 s = sinf(a); x = x * c + z * s; z = ox * -s + z * c; }
};
struct M44 {
    f32 m[4][4];
    V4 trans() const { return V4(m[0][3], m[1][3], m[2][3]); }
};
struct BF8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Activities {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 3;
    u8 c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 4;
};
/* bone index bytes at +0x624: [0] default, [2] and [3] used here; +4 is the bone count */
struct Skel { char p0[4]; int n; char p8[0x624 - 8]; u8 slot[4]; };
struct Stats { char p0[0x7a]; BF8 flags_7a; };
extern M44 D_80350938;

struct Character {
    char p0[0x14];
    V4 pos;
    char p24[0x50 - 0x24];
    f32 yaw;
    char p54[0x180 - 0x54];
    f32 x180;
    char p184[0x188 - 0x184];
    Skel *skel;
    M44 *bones;
    char p190[0x224 - 0x190];
    f32 ground_y;
    char p228[0x233 - 0x228];
    BF8 flags233;
    BF8 flags234;
    char p235[0x24c - 0x235];
    Activities act;
    char p24e[0x310 - 0x24e];
    Stats *stats;
    char p314[0x5f4 - 0x314];
    int mode;
    const M44 *bone(int k) const {
        if (!skel) return &D_80350938;
        u8 i = skel->slot[k];
        if (i >= skel->n) i = skel->slot[0];
        return &bones[i];
    }
};

extern void *D_804792c0;
extern "C" void Character_SpawnBloodCloud(void *, Character *);
extern "C" void Activities_StartDeathStanding_v1(Activities *, Character *, const int *);
extern "C" void fn_80021034(Activities *, Character *, int);
extern "C" void fn_80020ed4(Activities *, V4 *, V4 *, int);
extern "C" void fn_80222b20(void *, V4 *, V4 *);

extern "C" void Character_DieFromFinisher(Character *o, Character *q) {
    V4 s;
    int m = q->mode;
    Activities *act = &o->act;
    act->b1 = 1;
    act->b4 = 1;
    act->c3 = 1;
    if (m == 3) {
        o->flags233.b6 = 1;
        o->flags233.b7 = 0;
        V4 p = o->pos;
        f32 d = p.y - o->ground_y;
        p.y = o->ground_y;
        o->pos = p;
        o->flags234.b0 = 0;
        if (o->stats->flags_7a.b7) {
            o->flags233.b4 = 1;
            Character_SpawnBloodCloud(D_804792c0, o);
        }
        o->x180 = d;
        Activities_StartDeathStanding_v1(&o->act, q, 0);
        return;
    }
    if (m == 2) {
        fn_80021034(act, q, 0);
        return;
    }
    if (m == 0) {
        s.set(0.0f, 10.0f, 20.0f);
        V4 a = q->bone(3)->trans();
        V4 d = a - q->bone(2)->trans();
        fn_80222b20(D_804792c0, &a, &d);
    } else {
        s.set(0.0f, 4.0f, 24.0f);
    }
    V4 v(0.0f, 0.0f, 1.0f);
    v.rotY(q->yaw);
    v = o->pos - v;
    fn_80020ed4(&o->act, &v, &s, 1);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Stats, AT(Stats, flags_7a, Shared_BattleStats, flags7a));
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, yaw, Shared_Character, yaw) && AT(Character, x180, Shared_Character, anim.height) &&
    AT(Character, skel, Shared_Character, anim.skeleton) && AT(Character, bones, Shared_Character, anim.bone_matrices) && AT(Character, ground_y, Shared_Character, ground_y) &&
    AT(Character, flags233, Shared_Character, flags233) && AT(Character, flags234, Shared_Character, flags234) && AT(Character, act, Shared_Character, activity) &&
    AT(Character, stats, Shared_Character, health.stats) && AT(Character, mode, Shared_Character, weapon_kind));
