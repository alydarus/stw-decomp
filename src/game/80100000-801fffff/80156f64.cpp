/* 80156f64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct B { u8 a : 1; u8 b : 1; u8 c : 6; };
struct Q { u32 x0; char p4[0x78 - 4]; void *x78; char p7c[6]; u16 h82; u32 x84; };
struct P { Q *x0; };
struct S { u32 id; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual u8 f(); };
struct O { char p[4]; W *x4; S s8; void *xc; B b10; char p11[3]; P *x14; };
extern "C" u8 fn_80264810(Q *);
static inline u8 busy(Q *q, S *o, u32 id) {
    u8 r = 0;
    if (o == q->x78 && id == q->x84 && (q->h82 != 0 || (q->x0 != 0 && fn_80264810(q)))) r = 1;
    return r;
}
static inline u8 active(O *o) {
    if (o->x14) return busy(o->x14->x0, &o->s8, o->s8.id);
    return 0;
}
static inline u8 check(O *o) {
    if (!o->b10.a) return 0;
    return active(o);
}
extern "C" u8 fn(O *o) {
    if (o->xc) {
        if (check(o)) return 1;
        if (o->x4) return o->x4->f();
    } else {
        if (o->x4) return o->x4->f();
    }
    return 0;
}
