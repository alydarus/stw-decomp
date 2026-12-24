/* MissileVolley_start @ 801f7644  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* ORIGINAL READS UNSET VALUE: f3 at 801f76d8: nothing in the function sets it before the read (a fourth component left out). */
/* GC 801f7688..801f769c checks only the upper bound of the signed bone index.
   A negative index reads before bone_map. */
/* GC 801f7644 initializes both characters and the target bone. 801f7700 checks active,
   subtracts the time step and caps the count. 801f77e4 reads the source and target matrices,
   saves the aim point and increments the count after the call to 801b7c90. */
/* Skeleton owns the bone map and count. The two direct callers of 801f7104 pass bone 5 at 801cc464 and 801e9120.
 * GC 801f76c0..801f76d8 stores the three translation components and an unset fourth component (f3).
 * The matrix type and conversion of Character::bone_matrices follow the published 8014bad4. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#include "include/health_generated.h"
#include "include/character_generated.h"

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct M44 {
    f32 m[4][4];
};

extern "C" M44 D_803d593c;

static inline u8 map_bone(const Skeleton *s, s8 i)
{
    u8 b = i;
    if (i < 0x23) b = s->bone_map[i];
    if (b >= s->bone_count) b = s->bone_map[0];
    return b;
}

static inline M44 *bone_mtx_801f7644(Character *c, int bone)
{
    if (!c->skeleton) return &D_803d593c;
    return &((M44 *)c->bone_matrices)[map_bone(c->skeleton, bone)];
}

struct Throw {
    u8 x0[4];
    u8 active;
    int count;
    f32 timer;
    V4 aim;
    Character *source;
    Character *target;
    int bone;
};

extern "C" void MissileVolley_start(Throw *t, Character *a, Character *c, int bone)
{
    t->active = 1;
    t->count = 0;
    t->timer = -1.0f;
    t->source = a;
    t->target = c;
    t->bone = bone;
    M44 *m = bone_mtx_801f7644(t->target, t->bone);
    t->aim = V4(m->m[0][3], m->m[1][3], m->m[2][3]);
}
