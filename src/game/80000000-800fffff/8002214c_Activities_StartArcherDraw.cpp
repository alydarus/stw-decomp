/* Activities_StartArcherDraw @ 8002214c  EXACT with GC/2.7 -O4,s -str pool (clone of template t7.cpp @ 8001e73c) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800a5380(T *, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_8002214c(T *t) {
    if (t) t->d0(1);
    if (t) fn_800a5380(t, t->x80);
    fn_80022bb8(t, 0);
}
