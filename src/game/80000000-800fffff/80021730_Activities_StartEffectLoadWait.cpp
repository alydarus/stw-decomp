/* Activities_StartEffectLoadWait @ 80021730  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_801da3a0(T *, int, int, int);
extern "C" void fn_80021730(T *t, int p1, int p2) {
    if (t) t->d0(1);
    if (t) fn_801da3a0(t, t->x80, p1, p2);
}
