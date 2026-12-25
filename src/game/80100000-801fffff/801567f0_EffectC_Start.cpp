/* 801567f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectC_Start */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int, int); };
struct O { char p0[4]; Obj *x4; u8 x8; };
extern "C" void Sound_UnloadBank(u8);
extern "C" void Start__7EffectCFRC4Vec4Pv(O *o, int a, int b) {
    if (o->x8 != 255) Sound_UnloadBank(o->x8);
    if (o->x4) o->x4->v3(a, b);
}
