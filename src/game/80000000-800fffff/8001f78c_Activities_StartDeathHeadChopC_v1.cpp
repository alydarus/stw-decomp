/* Activities_StartDeathHeadChopC_v1 @ 8001f78c  EXACT with GC/2.7 -O4,s -str pool (clone of template t7.cpp @ 8001e73c) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_80285940(T *, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_8001f78c(T *t) {
    if (t) t->d0(1);
    if (t) fn_80285940(t, t->x80);
    fn_80022bb8(t, 0);
}
