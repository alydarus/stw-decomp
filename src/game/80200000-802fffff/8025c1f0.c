/* 8025c1f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025c1f0 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x1c]; u8 x1c; char p1d[0x20 - 0x1d]; float x20; float x24; float x28; char p2c[0x3c - 0x2c]; u8 x3c; } W;
typedef struct { char p[0xd0]; W *xd0; } G;
typedef struct { char p[0x14]; float x14; float x18; float x1c; char p20[0x50 - 0x20]; float yaw; char p54[0xe0 - 0x54]; char xe0[0x194 - 0xe0]; int anim_frame; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int anim_frame_end; int anim_id; struct F8 anim_flags; char p1b1[0x1c4 - 0x1b1]; u8 x1c4; } E;
typedef struct { int x0; E *x4; } O;
extern G *sda_m62a8;
extern double atan2(double, double);
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
void fn_8025c1f0(O *o) {
    float a;
    E *p;
    float d;
    int n;
    {
        W *w = sda_m62a8->xd0;
        E *e = o->x4;
        a = atan2(w->x20 - e->x14, w->x28 - e->x1c);
    }
    p = o->x4;
    if (p->yaw != a) p->x1c4 = 1;
    p->yaw = a;
    p = o->x4;
    if (p->anim_id == 0xcc) {
        if (sda_m62a8->xd0->x3c != 0 || sda_m62a8->xd0->x1c == 0) {
            if (p->anim_flags.a0) ActorAnimView_CaptureBlendPose(p->xe0);
            p->anim_id = 0xcd;
            p->anim_time = 0.0f;
            p->anim_rate = 1.0f;
            p->anim_frame = p->anim_time / 0.05f;
            p->anim_flags.a0 = 1;
            p->anim_time_prev = p->anim_time;
            n = p->anim_frame;
            p->anim_frame_end = n + 2;
            d = 0.05f * p->anim_frame_end;
            p->anim_frame_err = d - p->anim_time_prev;
            MatrixBlock_StartClip(p->xe0, p->xe0);
        }
    }
}
