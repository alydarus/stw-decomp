/* FUN_8001fa0c @ 8001fa0c  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_801db370(T *, int, int, int, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_8001fa0c(T *t, int p1) {
    if (t) t->d0(1);
    if (t) fn_801db370(t, t->x80, 0, 0, p1, 0, 0);
    fn_80022bb8(t, 0);
}
