/* 800491e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_CanSee; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   skeleton, bone_matrices: include/include/character_generated.h; bone_count, bone_map: skeleton_generated.h. cell (+0x614): the cell
   pointer of the link at +0x610 (80049390). */
/* ORIGINAL READS UNSET VALUE: f3 at 8004924c, f7 at 800492c8: nothing in the function sets them before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; } Skeleton;
typedef struct { char p[0x188]; Skeleton *skeleton; M44 *bone_matrices; char p190[0x614 - 0x190]; void *cell; } Q;
typedef struct { char p[0x13908]; int v; } GG;
extern M44 D_8034fec0;
extern GG D_8038f4f4;
extern void *sda_m7538;
extern u8 Grid_RayBlockedBothSides(void *, V4 *, V4 *, float, int *);
extern u8 Grid_RayBlocked(void *, V4 *, V4 *, int, float, int *);
extern u8 HullSet_SweepTestExtra(void *, V4 *, V4 *, float);
extern u8 HullSet_SweepTest(void *, V4 *, V4 *, int, float);
static inline M44 *getm(const Q *q) {
    u8 idx;
    if (q->skeleton == 0) return &D_8034fec0;
    idx = q->skeleton->bone_map[6];
    if (idx >= q->skeleton->bone_count) idx = q->skeleton->bone_map[0];
    return &q->bone_matrices[idx];
}
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
int Character_CanSee(const Q *o, const Q *t, u8 flag) {
    V4 a;
    V4 d;
    int n;
    u8 r;
    float w;
    float w2;
    M44 *m = getm(o);
    M44 *m2;
    set4(&a, m->m[0][3], m->m[1][3], m->m[2][3], w);
    m2 = getm(t);
    set4(&d, m2->m[0][3] - a.x, m2->m[1][3] - a.y, m2->m[2][3] - a.z, w2);
    n = 1;
    if (d.x * d.x + d.y * d.y + d.z * d.z > 1.0f) {
        if (flag) r = Grid_RayBlockedBothSides(sda_m7538, &a, &d, 0.1f, &n);
        else r = Grid_RayBlocked(sda_m7538, &a, &d, 2, 0.1f, &n);
    } else {
        if (flag) r = HullSet_SweepTestExtra(o->cell, &a, &d, 0.1f);
        else r = HullSet_SweepTest(o->cell, &a, &d, 2, 0.1f);
    }
    D_8038f4f4.v += n;
    return r == 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Q, AT(Q, skeleton, Shared_Character, anim.skeleton) && AT(Q, bone_matrices, Shared_Character, anim.bone_matrices) && AT(Q, cell, Shared_Character, link.cell));
