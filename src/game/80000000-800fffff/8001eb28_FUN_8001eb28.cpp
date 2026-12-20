/* FUN_8001eb28 @ 8001eb28  EXACT with GC/2.7 -O4,s -str pool (clone of template u7.cpp @ 8001eb28) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_80013ea8(T *, int, int, float);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_8001eb28(T *t, int a, float x) {
    if (t) t->d0(1);
    if (t) fn_80013ea8(t, t->x80, a, x);
    fn_80022bb8(t, 0);
}
