/* 8025ba00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025ba00 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct P { char p0[0xe0]; char xe0[4]; char pe4[0xb0]; int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id; struct F8 anim_flags; char p1b1[0x15b]; struct F8 state30c; char p30d[0x2c3]; struct F8 flags5d0; } P;
typedef struct G { char p0[0xc8]; int xc8; char pcc[0x1c]; int xe8; int xec; u8 xf0; char pf1[0x3]; int xf4; int xf8; u8 xfc; } G;
typedef struct Q { char p[6]; u16 x6; } Q;
typedef struct O { u16 flags; char p2[2]; P *x4; int x8; void *xc; Q *x10; int x14; u8 x18; u8 x19; } O;
extern char D_80311958[];
extern char D_8033df68[];
extern G *sda_m62a8;
extern char *sda_m69c0;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern int fn_802638ac(void *, int, float, int);
O *fn_8025ba00(O *o, P *p, Q *q) {
    G *g;
    o->xc = D_80311958;
    o->flags = __rlwimi(o->flags, 0, 13, 18, 18);
    o->flags = __rlwimi(o->flags, 0, 12, 19, 19);
    o->flags = __rlwimi(o->flags, 1, 11, 20, 20);
    o->flags = __rlwimi(o->flags, 0, 10, 21, 21);
    o->flags = __rlwimi(o->flags, 0, 4, 27, 27);
    o->x4 = p;
    o->x8 = 0xc8;
    o->xc = D_8033df68;
    o->x10 = 0;
    o->x10 = q;
    if (q) o->x14 = q->x6;
    ((struct F8 *)o)->a2 = 0;
    ((struct F8 *)o)->a1 = 0;
    p->state30c.a6 = 1;
    ((struct F8 *)o)->a4 = 0;
    if (p->anim_flags.a0) ActorAnimView_CaptureBlendPose(p->xe0);
    p->anim_id = 0xcb;
    p->anim_time = 0.0f;
    p->anim_rate = 1.0f;
    p->anim_frame = p->anim_time / 0.05f;
    p->anim_flags.a0 = 1;
    p->anim_time_prev = p->anim_time;
    p->anim_frame_end = p->anim_frame + 2;
    { float e = 0.05f * (float)p->anim_frame_end; p->anim_frame_err = e - p->anim_time_prev; }
    MatrixBlock_StartClip(p->xe0, p->xe0);
    o->x18 = 0;
    o->x19 = 0;
    p->flags5d0.a4 = 1;
    g = sda_m62a8;
    if (g->xf4 == -1) {
        g->xf4 = fn_802638ac(sda_m69c0 + 0x124, 2, -1.0f, g->xc8);
        g->xf8 = 0;
    }
    g->xfc = 1;
    g = sda_m62a8;
    if (g->xe8 == -1) {
        g->xe8 = fn_802638ac(sda_m69c0 + 0x124, 0, -1.0f, g->xc8);
        g->xec = 0;
    }
    g->xf0 = 1;
    g = sda_m62a8;
    if (g->xe8 == -1) {
        g->xe8 = fn_802638ac(sda_m69c0 + 0x124, 0, -1.0f, g->xc8);
        g->xec = 0;
    }
    g->xf0 = 1;
    return o;
}
