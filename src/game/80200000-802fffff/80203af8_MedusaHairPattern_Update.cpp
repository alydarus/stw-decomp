/* MedusaHairPattern_Update @ 80203af8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 803376cc. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
struct V4 {
    f32 x, y, z, w;
    V4() {}
    /* w is left out: the DOL stores f0, which nothing sets, at 80203be0 (ORIGINAL READS UNSET VALUE; fix for PC port: set w) */
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator*(f32 s) const { return V4(x * s, y * s, z * s); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/plasma_pattern.h"
struct Mtx44 {
    f32 m[4][4];
    V4 operator*(const V4 &v) const {
        return V4(m[0][3] + (v.x * m[0][0] + v.y * m[0][1] + v.z * m[0][2]),
                  m[1][3] + (v.x * m[1][0] + v.y * m[1][1] + v.z * m[1][2]),
                  m[2][3] + (v.x * m[2][0] + v.y * m[2][1] + v.z * m[2][2]));
    }
};
extern "C" Mtx44 D_803d67d8;
/* the matrix of a bone, as in 802035cc */
static inline Mtx44 *bone_mtx(struct Skeleton *sk, Character *c, int v) {
    s8 id;
    u8 k;
    if (sk == NULL) return &D_803d67d8;
    id = v;
    k = id;
    if (id < 0x23) k = sk->bone_map[id];
    if (k >= sk->bone_count) k = sk->bone_map[0];
    return &((Mtx44 *)c->anim.bone_matrices)[k];
}
struct Bolt { char p0[0x28]; V4 pos; V4 target; char p48[4]; int frames; char p50[4]; };
/* the swarm of 80203d30: eight offsets, then where they are now (class table 803376cc) */
struct MedusaHairPatternData { int x0; Character *owner; V4 offset[8]; char p88[0x80]; V4 place[8]; };
class MedusaHairPattern : public PlasmaPattern {    /* its class table, 803376cc, is written with this source */
public:
    virtual int Update(Bolt *bolts, u8 count);                                                    /* 80203af8 */
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);                                   /* 80203c44 */
};
int MedusaHairPattern::Update(Bolt *bolts, u8 count) {
    MedusaHairPatternData *self = (MedusaHairPatternData *)this;
    Character *owner = self->owner;
    struct Skeleton *skeleton = owner->anim.skeleton;
    Mtx44 *bone = bone_mtx(skeleton, owner, 6);
    for (int i = 0; i < count; i++) {
        bolts[i].frames++;
        self->place[i] = *bone * self->offset[i];
        V4 step = self->place[i] - bolts[i].target;
        step = step * 0.08f;
        bolts[i].target.x += step.x;
        bolts[i].target.y += step.y;
        bolts[i].target.z += step.z;
    }
    return 0;
}
