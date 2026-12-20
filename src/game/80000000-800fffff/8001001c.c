/* 8001001c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001001c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x10]; float x10; } S;
typedef struct { char p[0x50]; float x50; char p54[0x1c4 - 0x54]; u8 x1c4; char p1c5[0x310 - 0x1c5]; S *x310; } A;
typedef struct { char p[4]; A *x4; } O;
extern float D_80360434[];
extern float fn_80012ad0(float *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
u8 fn_8001001c(O *o, float t) {
    u8 r = 0;
    float cur = o->x4->x50;
    float d = wrap(t - o->x4->x50, 6.2831855f);
    float step = o->x4->x310->x10 * D_80360434[1];
    if (fn_80012ad0(&d) > step) {
        if (d > step) cur += step;
        else if (d < -step) cur -= step;
    } else {
        r = 1;
        cur += d;
    }
    cur = wrap(cur, 6.2831855f);
    {
        A *a = o->x4;
        if (a->x50 != cur) a->x1c4 = 1;
        a->x50 = cur;
    }
    return r;
}
