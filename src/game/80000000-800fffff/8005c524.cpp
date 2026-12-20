/* 8005c524 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005c524 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V3 { float x, y, z; };
struct P;
struct W { char p[0x4c]; u8 b4c; char p4d[3]; virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();  virtual void f17(P *); virtual void f18(P *); };
struct P { char p[0x14]; V3 x14; char p20[0xc4 - 0x20]; int xc4; };
struct O { char p[0xa8]; W *xa8[22]; W *x100; };
extern "C" void *sda_m6a54;
extern "C" const float sda2_m7330, sda2_m7320;
extern "C" void fn_80197464(void *, V3 *);
extern "C" void fn_80197d44(void *, V3 *);
extern "C" void fn_8004443c(P *);
extern "C" void fn_8008e868(W *);
static inline void set(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
extern "C" void fn_8005c524(O *o, P *p, int k) {
    V3 *v;
    W **slot = (W **)o + k;
    if (slot[42]->b4c) {
        v = &p->x14;
        V3 t;
        float zz;
        fn_80197464(sda_m6a54, v);
        zz = v->z + sda2_m7330;
        set(&t, v->x + sda2_m7330, v->y + sda2_m7320, zz);
        fn_80197d44(sda_m6a54, &t);
        o->x100->f17(p);
        fn_8004443c(p);
        slot[42]->f18(p);
    } else fn_8008e868(o->xa8[p->xc4]);
}
