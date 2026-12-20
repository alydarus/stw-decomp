/* Activities_StartImpactLevel2Back180 @ 80022a1c  EXACT with GC/2.7 -O4,s -str pool (clone of template u5.cpp @ 8001e874) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_801cbf4c(T *, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_80022a1c(T *t, int a, int b) {
    if (t) t->d0(1);
    if (t) fn_801cbf4c(t, t->x80, a, b);
    fn_80022bb8(t, 0);
}
