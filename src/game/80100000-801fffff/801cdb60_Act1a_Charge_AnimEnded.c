/* 801cdb60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1a_Charge_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. yaw_changed is set with every new yaw (8001001c). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { ActivityData base; char p10[0x38 - 0x10]; int step; char p3c[0x44 - 0x3c]; int event; Bits8 f48; } S;    /* event: the next one of the clip, 801cd4e4 */
extern char D_803af484[];
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void SoundEvents_PlayOnCharacter(void *, int, Character *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(Character *e, int id, u8 loop) {
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = id;
    e->anim.time = 0.0f;
    e->anim.speed = 1.0f;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.flags.b0 = loop;
    if (loop) {
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + 2;
        e->anim.loop_length = f2t(e->anim.loop_end_frame) - e->anim.loop_start;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
}
static inline void restart(Character *e) {
    e->anim.time = 0.0f;
    e->anim.frame = 0;
    MatrixBlock_StartClip(&e->anim, &e->anim);
}
static inline int rnd(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)rnd(n / 6.2831855f); }
static inline void setang(Character *e, float v) {
    if (e->yaw != v) e->yaw_changed = 1;
    e->yaw = v;
}
void AnimEnded__12Act1a_ChargeFv(S *s) {
    Character *e;
    s->f48.b1 = 0;
    s->f48.b2 = 0;
    s->event = 0;
    e = s->base.owner;
    switch (e->anim.clip_id) {
    case 0xb: case 0x14: case 0x3b:
        setanim(e, 0x3c, 1);
        s->step = 1;
        break;
    case 0x3c: case 0x3f:
        if (s->step == 1) {
            restart(e);
        } else if (s->step == 2) {
            if (e->char_type == 9) SoundEvents_PlayOnCharacter(D_803af484, 0x7d, e);
            setanim(s->base.owner, 0x3d, 1);
            s->step = 3;
        }
        break;
    case 0x3d:
        s->base.flags.byte.hi.b2 = 1;
        s->base.flags.byte.hi.b1 = 1;
        s->base.owner->flags236.b2 = 1;
        s->base.owner->flags236.b5 = 1;
        e = s->base.owner;
        if (e->char_type == 9) {
            setang(e, wrap(3.1415927f + e->yaw));
            setanim(s->base.owner, 0x1a, 0);
        } else {
            setanim(e, 0x1a, 1);
        }
        s->step = 4;
        break;
    case 0x1a:
        restart(e);
        break;
    }
}
