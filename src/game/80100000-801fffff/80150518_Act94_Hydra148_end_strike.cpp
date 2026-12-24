/* 80150518 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Act94_Hydra148_end_strike */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
#include "match/G3/hnd.h"
static inline void loopN(Character *o, int st, int k) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + k;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct X { char p[0x54]; Bits8 f54; };
struct G { char p[0xcc]; V4 goal[8]; V4 head_pos[7]; V4 mother_pos; float goal_radius[8]; float goal_limit[8]; char p2[0x30c - 0x20c]; X *head_entity[8]; };
extern "C" G *HydraHeads_Get(void);
extern V4 D_803a8a1c;
extern float sda13_m7e24;
extern float sda13_m7e28;
struct A1 : Activity { char p10[0x28 - 0x10]; int step; char p2c[0x38 - 0x2c]; s8 head_index; char p39[3]; H h; A1(); };
extern "C" void Act94_Hydra148_end_strike(A1 *a) {
    if (a->h.valid()) FxHandle_stop(&a->h);
    loopN(a->owner, 0x1f, 5);
    a->owner->health.attack_state = 0;
    {
        s8 k = a->head_index;
        G *g = HydraHeads_Get();
        if (k < 7) {
            V4 *s = &D_803a8a1c;
            g->goal[k].x = s->x;
            g->goal[k].y = s->y;
            g->goal[k].z = s->z;
            g->goal[k].w = s->w;
            g->goal_radius[k] = sda13_m7e24;
            g->goal_limit[k] = sda13_m7e28;
        } else {
            g->goal[k].x = g->mother_pos.x;
            g->goal[k].y = g->mother_pos.y;
            g->goal[k].z = g->mother_pos.z;
            g->goal[k].w = g->mother_pos.w;
            g->goal_radius[k] = 2.0f;
            g->goal_limit[k] = 100.0f;
        }
    }
    {
        s8 k = a->head_index;
        G *g = HydraHeads_Get();
        X *x = g->head_entity[k];
        x->f54.b2 = 0;
        x->f54.b3 = 1;
        x->f54.b4 = 0;
    }
    a->step = 8;
}
