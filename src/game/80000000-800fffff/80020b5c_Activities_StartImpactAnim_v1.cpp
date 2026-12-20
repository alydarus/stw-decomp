/* Activities_StartImpactAnim_v1 @ 80020b5c  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800ac150(T *, int, int, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_80020b5c(T *t, int p1, int p2, int p3, int p4) {
    if (t) t->d0(1);
    if (t) fn_800ac150(t, t->x80, p1, p2, p3, p4);
    fn_80022bb8(t, 0);
}
