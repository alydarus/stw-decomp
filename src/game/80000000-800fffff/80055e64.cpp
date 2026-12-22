/* 80055e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80055e64 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { float x, y, z, w; };
struct T;
struct G {
    D10(a) D10(b) D10(c) D10(d)
    virtual void e0(); virtual void e1();
    virtual T *get();
};
struct BB { char p[0x2c]; T *x2c; char p30[0x3c - 0x30]; F8 f3c; char p3d[0x98 - 0x3d]; u32 x98; };
struct A { char p[0x104]; BB *x104; };
struct E { char p[0x14]; float x14, x18, x1c; char p20[0x50 - 0x20]; float x50; char p54[0x235 - 0x54]; F8 f235; char p236[0x24c - 0x236]; F8 f24c; char p24d[0x548 - 0x24d]; A *x548; char p54c[0x570 - 0x54c]; E **x570; char p574[4]; float *x578; char p57c[4]; u32 x580; };
extern char D_8035b330[];
extern "C" G *fn_8006a218(char *, u32);
extern "C" {
float fn_80012ad0(float *);
double fn_802d1ea0(double, double);
void fn_80040824(E *, E *, int);
u8 fn_80040be4(E *);
}
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
extern "C" void fn_80055e64(E *o) {
    E *e;
    float lim = 64.0f;
    V4 v;
    V4 *pv = &v;
    float *py = &v.y;
    float w;
    for (u32 i = 0; i < o->x580; i++) {
        if (o->x578[i] >= lim) break;
        e = o->x570[i];
        if (!e->f235.a1) continue;
        if (!e->f24c.a1) continue;
        A *a = e->x548;
        if (!a) continue;
        T *t;
        BB *b = a->x104;
        if (b->f3c.a4) {
            if (b->x98) t = fn_8006a218(D_8035b330, b->x98)->get();
            else t = 0;
        } else {
            t = b->x2c;
        }
        if (t) continue;
        set3(pv, o->x14 - e->x14, o->x18 - e->x18, o->x1c - e->x1c);
        pv->w = w;
        if (fn_80012ad0(py) <= 4.0f) {
            float d = wrap((float)fn_802d1ea0(pv->x, pv->z) - e->x50, 6.2831855f);
            if (fn_80012ad0(&d) < 1.5707964f) fn_80040824(e, o, 1);
            else if (o->x578[i] < 16.0f && !fn_80040be4(o)) fn_80040824(e, o, 1);
        }
    }
}
