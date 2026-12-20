/* Activities_StartBlockImpact_v1 @ 80021268  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800ae540(T *, int, int, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_80021268(T *t) {
    if (t) t->d0(1);
    if (t) fn_800ae540(t, t->x80, 0, 0, 15, 0);
    fn_80022bb8(t, 0);
}
