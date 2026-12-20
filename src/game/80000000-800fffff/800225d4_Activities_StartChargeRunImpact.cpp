/* Activities_StartChargeRunImpact @ 800225d4  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_801c5c08(T *, int, int, int, int, int, int);
extern "C" void fn_800225d4(T *t, int p1, int p2, int p3, int p4) {
    if (t) t->d0(1);
    if (t) fn_801c5c08(t, t->x80, p1, p2, p3, 0, p4);
}
