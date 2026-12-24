/* Activities_StartMove10_Run @ 800200a0  EXACT with GC/2.7 -O4,s -str pool (clone of template k1.cpp @ 800200a0) */
#include "match/ctx.h"
struct V4 { float a, b, c, d; };
struct Obj { char pad[0x2e4]; V4 v; char pad2[0x308 - 0x2f4]; unsigned char b0 : 2; unsigned char f : 1; unsigned char b1 : 5; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Obj *o; };
extern "C" void __ct__12Act0e_MoveToFP5OwneriiUcUcff(T *, Obj *, int, int, int, int, float, float);
extern "C" void fn_80022bb8(T *, int);
extern "C" void Activities_StartMove10_Run(T *t, const V4 &v, float x) {
    if (t) t->d0(1);
    Obj *o = t->o;
    o->v = v;
    o->f = 1;
    if (t) __ct__12Act0e_MoveToFP5OwneriiUcUcff(t, t->o, 16, 20, 0, 1, x, 1.0f);
    fn_80022bb8(t, 0);
}
