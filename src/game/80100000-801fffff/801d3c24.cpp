/* 801d3c24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d3c24 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct W { virtual void s0(int, float *, float); virtual u8 s1(); virtual int s2(); virtual u8 s3(); };
struct E { char p[0x5fe]; u8 x5fe; };
struct O;
struct S { E *x0; int x4; W *x8; int xc; O *x10; int x14; int x18; u8 x1c; u8 x1d; u8 x1e; u8 x1f; };
struct H { char p[6]; u16 x6; };
struct G { char p[8]; H *x8; };
struct O { char p[0x44]; u16 x44; char p46[0x4c - 0x46]; float x4c; char p50[0x58 - 0x50]; u8 x58; char p59[0x304 - 0x59]; S **x304; u32 x308; };
extern "C" S D_803cac8c[0xaa];
extern "C" G D_80358f58;
static inline S *alloc() {
    int i;
    for (i = 0; i < 0xaa; i++) {
        S *s = &D_803cac8c[i];
        if (s->x1f == 0) {
            s->x1f = 1;
            return s;
        }
    }
    return 0;
}
extern "C" void fn_801d3c24(O *o, E *e, W *w) {
    S *s;
    S **slot;
    if (o->x308 >= 0xaa) return;
    s = alloc();
    s->x0 = e;
    s->x8 = w;
    s->x10 = o;
    s->x4 = 0;
    s->x18 = 0;
    s->xc = 0;
    if (e) e->x5fe = 0;
    s->x1d = 0;
    if (w) {
        s->x1e = w->s3();
        s->x1c = w->s1();
        s->x14 = w->s2();
        if (s->x1c == 0) {
            s->x1c = 3;
            s->x14 = D_80358f58.x8->x6;
        }
    } else {
        s->x1e = 0;
    }
    slot = &o->x304[o->x308++];
    if (slot) *slot = s;
    if (w && o->x4c > 0.0f && !w->s3()) {
        o->x58 = 1;
        w->s0(0, &o->x4c, 0.0f);
    }
    o->x44 = 0;
}
