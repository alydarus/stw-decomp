/* ActorAnimView_ResetBoneRotation @ 8003bf9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The callers pass Character +0xe0 (ActorAnimView of anim_player.h), so +0xa8 and +0xac are Character +0x188
   (skeleton) and +0x18c (bone_matrices) of character_generated.h; bone_count and bone_map: skeleton_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
typedef struct Skeleton Skeleton;
typedef struct { char p[0xa8]; Skeleton *skeleton; M44 *bone_matrices; } ActorAnimView;
extern const float sda2_m7b58;
extern const float sda2_m7b70;
static inline u8 bone(Skeleton *t, int c) {
    u8 idx = (s8)c;
    if ((s8)c < 0x23) idx = t->bone_map[(s8)c];
    if (idx >= t->bone_count) idx = t->bone_map[0];
    return idx;
}
static inline M44 *mat(ActorAnimView *o, int idx) { return &o->bone_matrices[bone(o->skeleton, idx)]; }
static inline void ident(M44 *m, float a, float b) {
    m->m[0][0] = a; m->m[1][1] = a; m->m[2][2] = a; m->m[3][3] = b;
    m->m[3][0] = a; m->m[2][0] = a; m->m[1][0] = a;
    m->m[3][1] = a; m->m[2][1] = a; m->m[0][1] = a;
    m->m[3][2] = a; m->m[1][2] = a; m->m[0][2] = a;
    m->m[2][3] = a; m->m[1][3] = a; m->m[0][3] = a;
}
void ActorAnimView_ResetBoneRotation(ActorAnimView *o, int idx) {
    float x, y, z;
    M44 *m = mat(o, idx);
    z = m->m[2][3];
    y = m->m[1][3];
    x = m->m[0][3];
    ident(mat(o, idx), sda2_m7b58, sda2_m7b70);
    mat(o, idx)->m[0][3] = x;
    mat(o, idx)->m[1][3] = y;
    mat(o, idx)->m[2][3] = z;
    mat(o, idx)->m[3][3] = sda2_m7b70;
}
