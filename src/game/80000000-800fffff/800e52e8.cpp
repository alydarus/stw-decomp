/* 800e52e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e52e8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct X { virtual void d(int); char p4[0x10]; void (*fp)(X *); };
struct O { u8 b0; char p1[0x103]; X *x104; X *x108; char p10c[0x1c]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
extern "C" int sda_m6c50;
extern "C" void fn_80164538(void *, O *);
extern "C" void fn_800e7584(O *);
extern "C" void fn_800e5550(O *);
extern "C" O *fn_800e52e8(O *o) {
    if (o) {
        if (o->b0) fn_80164538(&sda_m6c50, o);
        if (!o->b) {
            o->b = 1;
            fn_800e7584(o);
        }
        fn_800e5550(o);
        if (o->x104->fp) o->x104->fp(o->x104);
        if (o->x104) o->x104->d(1);
        if (o->x108->fp) o->x108->fp(o->x108);
        if (o->x108) o->x108->d(1);
    }
    return o;
}
