/* 8025a3a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc6_ReviveBody_AnimEnded */
#include "match/ares.h"
extern char D_803c8678[];
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void Burns_Extinguish(char *, Character *);
static inline void setState(Character *p, int s) {
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = s;
    p->anim.time = 0.0f;
    p->anim.speed = 1.0f;
    p->anim.frame = (int)(p->anim.time / 0.05f);
    p->anim.flags.b0 = 1;
    p->anim.loop_start = p->anim.time;
    p->anim.loop_end_frame = p->anim.frame + 2;
    { f32 e = 0.05f * (f32)p->anim.loop_end_frame; p->anim.loop_length = e - p->anim.loop_start; }
    MatrixBlock_StartClip(&p->anim, &p->anim);
}
void AnimEnded__16Actc6_ReviveBodyFv(Actc6_ReviveBody *s) {
    Character *p;
    if (s->loops) {
        p = s->base.owner;
        p->anim.time = 0.0f;
        p->anim.frame = 0;
        MatrixBlock_StartClip(&p->anim, &p->anim);
        return;
    }
    p = s->base.owner;
    if (p->anim.clip_id == 0xb4) {
        p->flags234.b1 = 0;
        setState(s->base.owner, 0xa1);
        if (s->burning) {
            s->burning = 0;
            Burns_Extinguish(D_803c8678, s->base.owner);
        }
    } else if (p->anim.clip_id == 0xb5) {
        p->flags234.b1 = 0;
        setState(s->base.owner, 0xa8);
        if (s->burning) {
            s->burning = 0;
            Burns_Extinguish(D_803c8678, s->base.owner);
        }
    } else if (p->anim.clip_id != 0xe6) {
        setState(p, 0xe6);
        s->base.flags.byte.hi.b1 = 1;
        s->base.flags.byte.hi.b2 = 1;
        s->base.owner->flags236.b5 = 0;
    } else {
        p->anim.time = 0.0f;
        p->anim.frame = 0;
        MatrixBlock_StartClip(&p->anim, &p->anim);
    }
}
