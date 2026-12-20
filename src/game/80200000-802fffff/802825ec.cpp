/* 802825ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1OPv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char d[0x10]; } Tm;
typedef struct { char p[0x2c]; float f2c; } P;
typedef struct { char p0[0xc0]; int xc0; char pc4[0xe0 - 0xc4]; Tm tm; char pf0[0x194 - 0xf0];
    int n; float animTime; float animSpeed; float v1a0; float v1a4; int n2; int state; F8 f1b0;
    char p1b1[0x30c - 0x1b1]; F8 b30c; P *x310; char p314[0x5d0 - 0x314]; F8 b5d0; } O;
typedef struct { char p[0x548]; void *x548; char p54c[0x5d0 - 0x54c]; F8 b5d0; } Q;
struct Base {
    F8 b0;
    char p1[0xb];
    virtual ~Base();
    char p10[8]; Q *x18; char p1c[0x3a - 0x1c]; F8 b3a; char p3b;
    float f3c; int w40; int w44; char p48[4]; float f4c; u8 b50; u8 b51; u8 b52;
    Base(O *o, int n, void *a, int z);
};
struct Mid_8033fad4 : Base { Mid_8033fad4(O *o, void *a) : Base(o, 0x27, a, 0) {} virtual ~Mid_8033fad4(); };
struct D_8033fac0 : Mid_8033fad4 { D_8033fac0(O *o, void *a); virtual ~D_8033fac0(); };
extern "C" void fn_801edb58(int);
extern "C" void fn_802827e0(D_8033fac0 *);
extern "C" void fn_80023b50(D_8033fac0 *);
extern "C" void fn_8002a10c(void *, O *);
extern "C" void fn_8007b3ec(Tm *);
extern "C" void fn_800abb38(Tm *, Tm *);
static inline void loopS(O *o, int st, float sp) {
    if (o->f1b0.a0) fn_8007b3ec(&o->tm);
    o->state = st;
    o->animTime = 0.0f;
    o->animSpeed = sp;
    o->n = (int)(o->animTime / 0.05f);
    o->f1b0.a0 = 1;
    o->v1a0 = o->animTime;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->v1a4 = e - o->v1a0; }
    fn_800abb38(&o->tm, &o->tm);
}
D_8033fac0::D_8033fac0(O *o, void *a) : Mid_8033fad4(o, a) {
    fn_801edb58(o->xc0);
    o->b30c.a1 = 1;
    o->b5d0.a3 = 1;
    x18->b5d0.a3 = 1;
    b0.a1 = 0;
    b0.a2 = 0;
    w40 = -1;
    w44 = -1;
    f4c = 0.0f;
    b50 = 0;
    fn_802827e0(this);
    fn_80023b50(this);
    if (x18 && x18->x548) fn_8002a10c(x18->x548, o);
    loopS(o, 0x66, o->x310->f2c);
    b3a.a3 = 0;
    b52 = 0;
    b51 = 0;
    f3c = 1.5f;
    if (x18 && x18->x548) fn_8002a10c(x18->x548, o);
}
