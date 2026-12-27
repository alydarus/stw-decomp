/* ElectrocutedPattern_PlaceBolts @ 80203288  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0xc of the class table 803376fc. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
struct V4 {
    f32 x, y, z, w;
    V4() {}
    /* w is left out: the DOL stores f13, which nothing sets, at 80203428 (ORIGINAL READS UNSET VALUE; fix for PC port: set w) */
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator*(f32 s) const { return V4(x * s, y * s, z * s); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
extern "C" M44 D_803d67d8;
/* the matrix of a bone, as in 802035cc */
static inline M44 *bone_mtx(Character *c, int v) {
    struct Skeleton *sk = c->anim.skeleton;
    s8 id;
    u8 k;
    if (sk == NULL) return &D_803d67d8;
    id = v;
    k = id;
    if (id < 0x23) k = sk->bone_map[id];
    if (k >= sk->bone_count) k = sk->bone_map[0];
    return &c->anim.bone_matrices[k];
}
struct Bolt { char p0[0x28]; V4 pos; V4 target; char p48[4]; int frames; u8 flags; u8 bone, otherBone; char p53; };
/* class table 803376fc: bolts between the bones of one character (80203140); for the first 30 frames the two ends move along the line through the bones, by a share that grows with the frame count */
struct Pattern_32c { int x0; Character *owner; u8 delay; };
extern "C" int D_8033768c[];
extern "C" { f32 sda_m7cb8 = 0.3f; }
extern "C" void PlaceBolts__19ElectrocutedPatternFPfP4BoltUc(Pattern_32c *self, f32 *width, Bolt *bolts, u8 count) {
    *width = 0.2f;
    for (int i = 0; i < count; i++) {
        if (bolts[i].frames >= 0) {
            M44 *a = bone_mtx(self->owner, D_8033768c[bolts[i].bone]);
            V4 from(a->m[0][3], a->m[1][3], a->m[2][3]);
            M44 *b = bone_mtx(self->owner, D_8033768c[bolts[i].otherBone]);
            V4 to(b->m[0][3], b->m[1][3], b->m[2][3]);
            f32 part = 1.0f;
            if (bolts[i].frames < 30) part = bolts[i].frames * (1.0f / 30.0f);
            V4 step = (from - to) * sda_m7cb8 * part;
            bolts[i].pos = from + step;
            bolts[i].target = to - step;
        }
    }
}
