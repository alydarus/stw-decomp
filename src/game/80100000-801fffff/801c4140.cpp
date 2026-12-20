/* 801c4140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c4140 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct V3 { f32 x, y, z; };
struct L { char p[0x31]; u8 x31; };
struct LE { char p[0xc]; L *e[1]; };
struct Q { char p[0x10]; f32 x10; };
struct B236 { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; };
struct A {
    char p0[0x14]; f32 x14; char p18[4]; f32 x1c; char p20[0x50 - 0x20]; f32 x50;
    char p54[0x188 - 0x54]; LE *x188; char p18c[0x198 - 0x18c]; f32 x198; char p19c[0x1ac - 0x19c]; int x1ac;
    char p1b0[0x1c4 - 0x1b0]; u8 x1c4; char p1c5[0x236 - 0x1c5]; B236 b236; char p237[0x310 - 0x237]; Q *x310;
    char p314[0x5cc - 0x314]; int x5cc;
};
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V3 *pos();
};
struct O { char p0[4]; A *x4; char p8[0x10 - 8]; T *x10; };
extern "C" double fn_802d1ea0(double, double);
extern "C" void fn_800495f0(A *, int);
extern "C" double fn_80012ad0(f32 *);
extern float D_80360434[];
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
#define WRAP(x) ((x) - 6.2831855f * (float)rnd((x) / 6.2831855f))
extern "C" void fn_801c4140(O *o) {
    A *a;
    V3 *p;
    f32 ang, w, d, m, r;
    a = o->x4;
    if (!a->b236.b5 && !a->b236.b3) a->b236.b5 = 1;
    a = o->x4;
    if (a->x5cc == 0 && a->x198 >= 0.05f * (float)a->x188->e[a->x1ac]->x31) fn_800495f0(a, 0x20);
    {
        T *t = o->x10;
        a = o->x4;
        p = t->pos();
    }
    ang = (float)fn_802d1ea0(p->x - a->x14, p->z - a->x1c) - 1.57f;
    w = o->x4->x50;
    {
        f32 t = ang - w;
        d = WRAP(t);
    }
    m = o->x4->x310->x10 * D_80360434[1];
    if (fn_80012ad0(&d) > m) {
        if (d > m) r = w + m;
        else r = w - m;
    } else {
        r = w + d;
    }
    {
        f32 q = WRAP(r);
        a = o->x4;
        if (a->x50 != q) a->x1c4 = 1;
        a->x50 = q;
    }
    return;
    a = o->x4;
    if (a->x50 != r) a->x1c4 = 1;
    a->x50 = r;
}
