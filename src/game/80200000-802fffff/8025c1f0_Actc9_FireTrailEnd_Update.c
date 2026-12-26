/* 8025c1f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc9_FireTrailEnd_Update */
#include "match/ares.h"
extern Ares *sda_m62a8;
extern double atan2(double, double);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
void Update__18Actc9_FireTrailEndFv(ActivityData *o) {
    float a;
    Character *p;
    float d;
    int n;
    {
        AresFireball *w = sda_m62a8->fireball;
        Character *e = o->owner;
        a = atan2(w->pos.x - e->pos.x, w->pos.z - e->pos.z);
    }
    p = o->owner;
    if (p->yaw != a) p->yaw_changed = 1;
    p->yaw = a;
    p = o->owner;
    if (p->anim.clip_id == 0xcc) {
        if (sda_m62a8->fireball->stopped != 0 || sda_m62a8->fireball->active == 0) {
            if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
            p->anim.clip_id = 0xcd;
            p->anim.time = 0.0f;
            p->anim.speed = 1.0f;
            p->anim.frame = p->anim.time / 0.05f;
            p->anim.flags.b0 = 1;
            p->anim.loop_start = p->anim.time;
            n = p->anim.frame;
            p->anim.loop_end_frame = n + 2;
            d = 0.05f * p->anim.loop_end_frame;
            p->anim.loop_length = d - p->anim.loop_start;
            MatrixBlock_StartClip(&p->anim, &p->anim);
        }
    }
}
