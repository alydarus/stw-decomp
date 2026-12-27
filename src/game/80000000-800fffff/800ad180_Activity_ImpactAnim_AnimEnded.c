/* 800ad180 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactAnim_AnimEnded */
/* Character fields from character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { ActivityData base; char p10[0x2c - 0x10]; u8 b2c; } P;
extern void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern void Tactics_ClearNegativeMullerCount(char *);
static inline int rndi(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline float wrap(float a, float m) { return a - m * (float)rndi(a / m); }
static inline float f2t(int f) { return 0.05f * (float)f; }
static inline void setanim(
Character *a, int id, int loop) {
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = id;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = a->anim.time / 0.05f;
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        a->anim.loop_length = f2t(a->anim.loop_end_frame) - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
static inline void stopanim(Character *a) {
    a->anim.time = 0.0f;
    a->anim.frame = 0;
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
void AnimEnded__19Activity_ImpactAnimFv(P *p) {
    Character *a;
    p->base.owner->flags236.b5 = 0;
    if (p->b2c != 0) {
        switch (p->b2c) {
        case 0x40: p->b2c = 0; break;
        case 0x80: p->b2c = 0x40; break;
        case 0xc0: p->b2c = 0x80; break;
        }
        a = p->base.owner;
        switch (a->anim.clip_id) {
        case 0x91: case 0x94: setanim(a, 0x97, 1); break;
        case 0x92: case 0x95: setanim(a, 0x98, 1); break;
        case 0x93: case 0x96: setanim(a, 0x99, 1); break;
        case 0x97: case 0x98: case 0x99: stopanim(a); break;
        default: stopanim(a); break;
        }
        return;
    }
    a = p->base.owner;
    if (a->anim.clip_id != 0x1a) {
    if (a->anim.clip_id == 0x90) {
        float n = wrap(3.1415927f + a->yaw, 6.2831855f);
        if (a->yaw != n) a->yaw_changed = 1;
        a->yaw = n;
        setanim(p->base.owner, 0x1a, 0);
    } else {
        setanim(a, 0x1a, 1);
    }
    p->base.owner->last_attacker = 0;
    Tactics_ClearNegativeMullerCount((char *)&p->base.owner->health);
    p->base.flags.byte.hi.b2 = 1;
    p->base.flags.byte.hi.b1 = 1;
    } else {
        stopanim(a);
    }
}

