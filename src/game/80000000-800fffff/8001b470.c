/* 8001b470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001b470 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x10]; float x10; } S;
typedef struct { char p[0x50]; float x50; char p54[0x1c4 - 0x54]; u8 x1c4; char p1c5[0x233 - 0x1c5]; F8 f233; char p234[0x310 - 0x234]; S *x310; } A;
typedef struct { char p[4]; A *x4; char p8[0x44 - 8]; u8 x44; } O;
extern float D_80360434[];
extern float fabsf_ptr(float *);
extern void f__10A_8001b684Ff(O *, float);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
u8 fn_8001b470(O *o, float t) {
    float cur = o->x4->x50;
    float d = wrap(t - cur, 6.2831855f);
    float step = o->x4->x310->x10 * D_80360434[1];
    float lim;
    if (o->x44) lim = 2.0f * step;
    else lim = 20.0f * step;
    if (fabsf_ptr(&d) > lim) {
        f__10A_8001b684Ff(o, d);
        return 0;
    }
    o->x4->f233.a6 = 1;
    o->x44 = 0;
    if (d > step) cur += step;
    else if (d < -step) cur -= step;
    else cur = t;
    cur = wrap(cur, 6.2831855f);
    {
        A *a = o->x4;
        if (a->x50 != cur) a->x1c4 = 1;
        a->x50 = cur;
    }
    return 1;
}
