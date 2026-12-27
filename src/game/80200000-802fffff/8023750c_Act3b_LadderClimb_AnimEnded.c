/* 8023750c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_AnimEnded */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { ActivityData base; char p10[0x3c - 0x10]; struct Bits8 f3c; } O;
extern void MatrixBlock_StartClip(void *, void *);
extern int Act3b_LadderClimb_PickClip(O *);
extern void Act3b_LadderClimb_PlayClip(O *, int, int, float);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline void stop(O *o) {
    Character *p = o->base.owner;
    p->anim.time = 0.0f;
    p->anim.frame = 0;
    MatrixBlock_StartClip(&p->anim, &p->anim);
}
void AnimEnded__17Act3b_LadderClimbFv(O *o) {
    if (o->f3c.b1) {
        stop(o);
    } else if (!o->f3c.b0) {
        stop(o);
    } else {
        Character *p = o->base.owner;
        if (p->anim.clip_id == 0x11f) {
            float t;
            float v;
            float r;
            t = 3.1415927f + (v = p->yaw);
            r = t - 6.2831855f * rndi(t / 6.2831855f);
            if (v != r) p->yaw_changed = 1;
            p->yaw = r;
        }
        Act3b_LadderClimb_PlayClip(o, Act3b_LadderClimb_PickClip(o), 0, 0.0f);
    }
}
