/* 8025c1f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc9_FireTrailEnd_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x1c]; u8 x1c; char p1d[0x20 - 0x1d]; float x20; float x24; float x28; char p2c[0x3c - 0x2c]; u8 x3c; } W;
typedef struct { char p[0xd0]; W *xd0; } G;
typedef struct { ActivityData base; } O;
extern G *sda_m62a8;
extern double atan2(double, double);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
void Actc9_FireTrailEnd_Update(O *o) {
    float a;
    Character *p;
    float d;
    int n;
    {
        W *w = sda_m62a8->xd0;
        Character *e = o->base.owner;
        a = atan2(w->x20 - e->pos.x, w->x28 - e->pos.z);
    }
    p = o->base.owner;
    if (p->yaw != a) p->yaw_changed = 1;
    p->yaw = a;
    p = o->base.owner;
    if (p->anim.clip_id == 0xcc) {
        if (sda_m62a8->xd0->x3c != 0 || sda_m62a8->xd0->x1c == 0) {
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
