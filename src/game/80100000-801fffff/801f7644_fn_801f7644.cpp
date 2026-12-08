/* fn_801f7644 @ 801f7644  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra)
 * Skeleton owns the bone map and count. The two direct callers of 801f7104 pass bone 5 at 801cc464 and 801e9120.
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

struct T_801f7644 {
    u8 x0[4];
    u8 x4;
    int x8;
    f32 xc;
    V4 x10;
    Character *x20;
    Character *x24;
    int x28;
};

extern "C" void fn_801f7644(T_801f7644 *t, Character *a, Character *c, int bone)
{
    t->x4 = 1;
    t->x8 = 0;
    t->xc = -1.0f;
    t->x20 = a;
    t->x24 = c;
    t->x28 = bone;
    M44 *m = bone_mtx_801f7644(t->x24, t->x28);
    t->x10 = V4(m->m[0][3], m->m[1][3], m->m[2][3]);
}
