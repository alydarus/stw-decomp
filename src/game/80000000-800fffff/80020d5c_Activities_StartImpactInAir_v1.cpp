/* Activities_StartImpactInAir_v1 @ 80020d5c  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800aeb9c(T *, int, int, int, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_80020d5c(T *t, int p1, int p2, int p3) {
    if (t) t->d0(1);
    if (t) fn_800aeb9c(t, t->x80, p1, 0, 1, p2, p3);
    fn_80022bb8(t, 1);
}
