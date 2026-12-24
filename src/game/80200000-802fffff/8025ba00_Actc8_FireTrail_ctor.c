/* 8025ba00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc8_FireTrail_ctor */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct G { char p0[0xc8]; void *xc8; char pcc[0x1c]; int xe8; int xec; u8 xf0; char pf1[0x3]; int xf4; int xf8; u8 xfc; } G;
typedef struct O { ActivityData base; Character *x10; int x14; u8 x18; u8 x19; } O;
extern char D_80311958[];
extern char D_8033df68[];
extern G *sda_m62a8;
extern char *sda_m69c0;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern int AresFires_Start(void *, int, float, void *);
O *Actc8_FireTrail_ctor(O *o, Character *p, Character *q) {
    G *g;
    o->base.vtbl = D_80311958;
    o->base.flags.all = __rlwimi(o->base.flags.all, 0, 13, 18, 18);
    o->base.flags.all = __rlwimi(o->base.flags.all, 0, 12, 19, 19);
    o->base.flags.all = __rlwimi(o->base.flags.all, 1, 11, 20, 20);
    o->base.flags.all = __rlwimi(o->base.flags.all, 0, 10, 21, 21);
    o->base.flags.all = __rlwimi(o->base.flags.all, 0, 4, 27, 27);
    o->base.owner = p;
    o->base.id = 0xc8;
    o->base.vtbl = D_8033df68;
    o->x10 = 0;
    o->x10 = q;
    if (q) o->x14 = q->uid;
    ((struct Bits8 *)o)->b2 = 0;
    ((struct Bits8 *)o)->b1 = 0;
    p->state30c.b6 = 1;
    ((struct Bits8 *)o)->b4 = 0;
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
    o->x18 = 0;
    o->x19 = 0;
    p->flags5d0.b4 = 1;
    g = sda_m62a8;
    if (g->xf4 == -1) {
        g->xf4 = AresFires_Start(sda_m69c0 + 0x124, 2, -1.0f, g->xc8);
        g->xf8 = 0;
    }
    g->xfc = 1;
    g = sda_m62a8;
    if (g->xe8 == -1) {
        g->xe8 = AresFires_Start(sda_m69c0 + 0x124, 0, -1.0f, g->xc8);
        g->xec = 0;
    }
    g->xf0 = 1;
    g = sda_m62a8;
    if (g->xe8 == -1) {
        g->xe8 = AresFires_Start(sda_m69c0 + 0x124, 0, -1.0f, g->xc8);
        g->xec = 0;
    }
    g->xf0 = 1;
    return o;
}
