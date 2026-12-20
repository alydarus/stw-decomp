/* Activities_StartStandHold @ 80022afc  EXACT with GC/2.7 -O4,s -str pool (clone of template t7.cpp @ 8001e73c) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800128d8(T *, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_80022afc(T *t) {
    if (t) t->d0(1);
    if (t) fn_800128d8(t, t->x80);
    fn_80022bb8(t, 0);
}
