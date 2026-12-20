/* 800d9660 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d9660 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual u8 v6(); };
struct O { char p0[8]; Obj *x8; char pc[0x14]; int x20; f32 x24; char p28[8]; int x30; char p34[0x20]; u8 x54; u8 x55; char p56[0x43]; u8 x99; };
extern "C" void fn_800d906c(O *);
extern "C" void fn_800d9660(O *o) {
    o->x20 = 0;
    o->x24 = 0.0f;
    o->x55 = 0;
    o->x54 = 0;
    o->x99 = 1;
    if (o->x8 && o->x8->v6()) o->x8->v5();
    if (o->x30 == 1 || o->x30 == 2 || o->x30 == 4) {
        o->x54 = 1;
        if (o->x30 == 1 || o->x30 == 2) o->x55 = 1;
    }
    fn_800d906c(o);
}
