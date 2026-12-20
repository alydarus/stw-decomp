/* 801d1b74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d1b74 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual u8 v7(); };
struct O { char p0[0x48]; Obj *x48; char p4c[4]; int x50; char p54[4]; u8 x58; u8 x59; };
extern "C" int sda13_m6888;
extern "C" void fn_800668a0(O *);
extern "C" void fn_801d1b74(O *o) {
    o->x58 = 0;
    o->x50 = 0;
    o->x59 = 0;
    fn_800668a0(o);
    if (o->x48 && !o->x48->v7()) o->x48->v5();
    sda13_m6888 = 0;
}
