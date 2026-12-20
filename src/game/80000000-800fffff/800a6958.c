/* 800a6958 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a6958 */
#include "match/ctx.h"
/* 800153f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a6958 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x10]; float x10; } S;
typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; char p20[0x50 - 0x20]; float x50; char p54[0x1c4 - 0x54]; u8 x1c4; char p1c5[0x236 - 0x1c5]; F8 f236; char p237[0x310 - 0x237]; S *x310; char p314[0x5c0 - 0x314]; struct T *x5c0; } A;
typedef struct T { char p[6]; u16 x6; char p8[0xc]; float x14; char p18[4]; float x1c; } T;
typedef struct { char p[4]; A *x4; char p8[8]; T *x10; unsigned int x14; } O;
extern float D_80360434[];
extern float fn_80012ad0(float *);
extern double fn_802d1ea0(double, double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline float ang(A *me, T *tg) { return (float)fn_802d1ea0(tg->x14 - me->x14, tg->x1c - me->x1c); }
void fn_800a6958(O *o) {
    T *tg;
    A *a;
    a = o->x4;
    tg = a->x5c0;
    if (!a->f236.a5 && !a->f236.a3) a->f236.a5 = 1;
    if (tg) {
        float t = ang(o->x4, tg);
        float cur = o->x4->x50;
        float d = wrap(t - o->x4->x50, 6.2831855f);
        float step = o->x4->x310->x10 * D_80360434[1];
        if (fn_80012ad0(&d) > step) {
            if (d > step) cur += step;
            else cur -= step;
        } else {
            cur += d;
        }
        cur = wrap(cur, 6.2831855f);
        {
            A *b = o->x4;
            if (b->x50 != cur) b->x1c4 = 1;
            b->x50 = cur;
        }
    }
}
