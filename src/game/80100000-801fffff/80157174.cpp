/* 80157174 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80157174 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct St { int x0; F8 x4; char p5[0xb]; int x10; char p14[8]; float x1c; };
struct H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *a, void *b); };
struct O { int x0; H *x4; St *x8; };
extern "C" u8 fn_8015b128(int i);
extern "C" float D_803a9268[];
extern "C" O *D_803a910c[];
extern "C" u8 sda_m6cf8[8];
static inline float lim(int i) { return D_803a9268[i]; }
extern "C" void fn_80157174(O *o, void *a, void *b) {
    if (!o->x8) goto tail;
    if (fn_8015b128(o->x8->x10)) {
        if (!fn_8015b128(o->x8->x10) || !(o->x8->x1c >= lim(o->x8->x10))) { if (!o->x8->x4.b1) goto tail; }
    }
store:
    D_803a910c[o->x8->x10] = o;
    sda_m6cf8[o->x8->x10] = 0;
tail:
    if (o->x4) o->x4->v3(a, b);
}
