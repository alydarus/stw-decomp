/* 80150f00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act94_Hydra148_is_target_in_reach */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Skeleton { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[0x10]; } Skeleton;
typedef struct { ActivityData base; float x10; char p14[0x20 - 0x14]; Character *x20; } O;
extern M44 D_803a89d0;
extern float fabsf_ptr(float *);
static inline M44 *getm(Character *q, int c) {
    Skeleton *t = q->anim.skeleton;
    u8 idx;
    if (t == 0) return &D_803a89d0;
    idx = t->x624[c];
    if (idx >= t->x4) idx = t->x624[0];
    return &q->anim.bone_matrices[idx];
}
static inline float dy(Character *q, Character *r) { return r->pos.x - getm(q, 6)->m[0][3]; }
u8 Act94_Hydra148_is_target_in_reach(O *o) {
    float d;
    if (o->x20 == 0) return 0;
    d = o->x20->pos.x - o->x10;
    if (fabsf_ptr(&d) < 4.0f) return 1;
    d = dy(o->base.owner, o->x20);
    if (fabsf_ptr(&d) < 8.0f) return 1;
    return 0;
}
