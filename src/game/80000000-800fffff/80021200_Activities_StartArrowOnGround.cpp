/* Activities_StartArrowOnGround @ 80021200  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800b14d0(T *, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_80021200(T *t, int p1) {
    if (t) t->d0(1);
    if (t) fn_800b14d0(t, t->x80, p1);
    fn_80022bb8(t, 1);
}
