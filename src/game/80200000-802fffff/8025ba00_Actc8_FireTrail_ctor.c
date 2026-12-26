/* 8025ba00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc8_FireTrail_ctor */
#include "match/ares.h"
typedef struct World { char p0[0x124]; AresFires fires; } World;    /* the effects of the level; Ares has the pool at +0x124 */
extern char D_80311958[];
extern char __vt__15Actc8_FireTrail[];
extern Ares *sda_m62a8;
extern World *sda_m69c0;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern int AresFires_Start(AresFires *, int, float, void *);
Actc8_FireTrail *Actc8_FireTrail_ctor(Actc8_FireTrail *o, Character *p, Character *q) {
    Ares *g;
    o->base.vtbl = D_80311958;
    o->base.flags.all = __rlwimi(o->base.flags.all, 0, 13, 18, 18);
    o->base.flags.all = __rlwimi(o->base.flags.all, 0, 12, 19, 19);
    o->base.flags.all = __rlwimi(o->base.flags.all, 1, 11, 20, 20);
    o->base.flags.all = __rlwimi(o->base.flags.all, 0, 10, 21, 21);
    o->base.flags.all = __rlwimi(o->base.flags.all, 0, 4, 27, 27);
    o->base.owner = p;
    o->base.id = 0xc8;
    o->base.vtbl = __vt__15Actc8_FireTrail;
    o->target = 0;
    o->target = q;
    if (q) o->target_uid = q->uid;
    o->base.flags.byte.hi.b2 = 0;
    o->base.flags.byte.hi.b1 = 0;
    p->state30c.b6 = 1;
    o->base.flags.byte.hi.b4 = 0;
    if (p->anim.flags.b0) ActorAnimView_CaptureBlendPose(&p->anim);
    p->anim.clip_id = 0xcb;
    p->anim.time = 0.0f;
    p->anim.speed = 1.0f;
    p->anim.frame = p->anim.time / 0.05f;
    p->anim.flags.b0 = 1;
    p->anim.loop_start = p->anim.time;
    p->anim.loop_end_frame = p->anim.frame + 2;
    { float e = 0.05f * (float)p->anim.loop_end_frame; p->anim.loop_length = e - p->anim.loop_start; }
    MatrixBlock_StartClip(&p->anim, &p->anim);
    o->launched = 0;
    o->flared = 0;
    p->flags5d0.b4 = 1;
    g = sda_m62a8;
    if (g->effect2.fire == -1) {
        g->effect2.fire = AresFires_Start(&sda_m69c0->fires, 2, -1.0f, g->leader);
        g->effect2.frames = 0;
    }
    g->effect2.on = 1;
    g = sda_m62a8;
    if (g->effect1.fire == -1) {
        g->effect1.fire = AresFires_Start(&sda_m69c0->fires, 0, -1.0f, g->leader);
        g->effect1.frames = 0;
    }
    g->effect1.on = 1;
    g = sda_m62a8;
    if (g->effect1.fire == -1) {
        g->effect1.fire = AresFires_Start(&sda_m69c0->fires, 0, -1.0f, g->leader);
        g->effect1.frames = 0;
    }
    g->effect1.on = 1;
    return o;
}
