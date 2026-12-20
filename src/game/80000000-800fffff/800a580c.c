/* 800a580c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a580c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x10]; float x10; } S;
typedef struct { char p[0x14]; float x14, x18, x1c; } T;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0x50 - 0x20]; float x50; char p54[0x1c4 - 0x54]; u8 x1c4; char p1c5[0x236 - 0x1c5]; F8 f236; char p237[0x310 - 0x237]; S *x310; char p314[0x5c0 - 0x314]; T *x5c0; } A;
typedef struct { F8 f0; char p1[3]; A *x4; char p8[8]; char x10[4]; } O;
typedef struct { float x, y, z, w; } V4;
extern float D_80360434[];
extern float fn_80012ad0(float *);
extern void fn_8000f6a4(char *, A *, V4 *);
extern double fn_802d1ea0(double, double);
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void fn_800a580c(O *o) {
    A *a = o->x4;
    T *tg = a->x5c0;
    if (!a->f236.a5 && !a->f236.a3) a->f236.a5 = 1;
    if (tg) {
        V4 v;
        V4 *pv = &v;
        float w;
        float cur, d, step, nc;
        {
            A *me = o->x4;
            set3(pv, tg->x14 - me->x14, tg->x18 - me->x18, tg->x1c - me->x1c);
            pv->w = w;
            fn_8000f6a4(o->x10, me, pv);
        }
        {
            float t = (float)fn_802d1ea0(pv->x, pv->z);
            cur = o->x4->x50;
            d = wrap(t - cur, 6.2831855f);
        }
        step = o->x4->x310->x10 * D_80360434[1];
        if (fn_80012ad0(&d) > step) {
            if (d > step) nc = cur + step;
            else nc = cur - step;
        } else {
            nc = cur + d;
            o->f0.a2 = 1;
            o->f0.a1 = 1;
        }
        cur = wrap(nc, 6.2831855f);
        {
            A *b = o->x4;
            if (b->x50 != cur) b->x1c4 = 1;
            b->x50 = cur;
        }
    }
}
