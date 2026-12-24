/* 8023750c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023750c */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
typedef struct { char p[0x50]; float yaw; char p54[0xe0 - 0x54]; char xe0[0x194 - 0xe0]; int anim_frame; float anim_time; char p19c[0x1ac - 0x19c]; int anim_id; char p1b0[0x1c4 - 0x1b0]; u8 x1c4; } P;
typedef struct { int x0; P *x4; char p8[0x3c - 8]; struct F8 f3c; } O;
extern void MatrixBlock_StartClip(void *, void *);
extern int fn_80236918(O *);
extern void fn_80237644(O *, int, int, float);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline void stop(O *o) {
    P *p = o->x4;
    p->anim_time = 0.0f;
    p->anim_frame = 0;
    MatrixBlock_StartClip(p->xe0, p->xe0);
}
void fn_8023750c(O *o) {
    if (o->f3c.b) {
        stop(o);
    } else if (!o->f3c.a) {
        stop(o);
    } else {
        P *p = o->x4;
        if (p->anim_id == 0x11f) {
            float t;
            float v;
            float r;
            t = 3.1415927f + (v = p->yaw);
            r = t - 6.2831855f * rndi(t / 6.2831855f);
            if (v != r) p->x1c4 = 1;
            p->yaw = r;
        }
        fn_80237644(o, fn_80236918(o), 0, 0.0f);
    }
}
