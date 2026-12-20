/* 801b7a48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b7a48 */
//CPP
#include "match/ctx.h"

/* 801b782c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b7a48 */
#include "match/ctx.h"

typedef unsigned char u8;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { float x, y, z, w; };
struct G {
    D10(a) D10(b) D10(c) virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void *src(); virtual void d9();
    virtual void e0(); virtual void e1();
    virtual void *get();
};
struct X { V4 p; V4 d; char p20[0x38 - 0x20]; float x38, x3c; G *x40; void *x44; char p48[0x64 - 0x48]; F8 f64; };
extern void *sda_m7708;
extern char *sda_m7504;
extern "C" {
X *fn_801b8050(void *);
void fn_801b84e0(void *, void *, const V4 *, V4 *, float);
double fn_802d1ea0(double, double);
void fn_801b7ddc(X *);
void fn_80040aac(void *, void *, float);
void fn_800c0b98(char *, const V4 *);
}
extern "C" X *fn_801b7a48(void *a, const V4 &p, G *obj, G *sg, u8 bit, F8 *fl, float f) {
    V4 loc;
    X *x = fn_801b8050(a);
    if (!x) return 0;
    fn_801b84e0(a, sg->src(), &p, &loc, f);
    x->p = p;
    x->x40 = obj;
    x->x44 = 0;
    x->d.x = loc.x;
    x->d.y = loc.y;
    x->d.z = loc.z;
    x->d.w = loc.w;
    x->x38 = (float)fn_802d1ea0(x->d.x, x->d.z);
    x->x3c = 0.0f;
    x->f64.a0 = bit;
    if (fl) {
        x->f64.a1 = fl->a0;
        x->f64.a2 = fl->a1;
        x->f64.a3 = fl->a2;
        x->f64.a4 = fl->a3;
    } else {
        x->f64.a1 = 0;
        x->f64.a2 = 0;
        x->f64.a3 = 0;
        x->f64.a4 = 0;
    }
    x->x44 = sg->get();
    fn_801b7ddc(x);
    if (x->x44) {
        if (obj->get()) fn_80040aac(x->x44, obj->get(), x->x38);
        else fn_80040aac(x->x44, 0, x->x38);
        if (x->x44 == sda_m7708) fn_800c0b98(sda_m7504 + 0x104, &p);
        if (x->x44 == sda_m7708) fn_800c0b98(sda_m7504 + 0x104, &p);
    }
    return x;
}
