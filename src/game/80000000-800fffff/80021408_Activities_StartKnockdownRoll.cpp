/* Activities_StartKnockdownRoll @ 80021408  EXACT with GC/2.7 -O4,s -str pool (clone of template v2.cpp @ 800213ac) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800b2828(T *, int, int);
extern "C" void fn_80021408(T *t, int a) {
    if (t) t->d0(1);
    if (t) fn_800b2828(t, t->x80, a);
}
