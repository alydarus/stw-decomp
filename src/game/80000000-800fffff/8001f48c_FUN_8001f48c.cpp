/* FUN_8001f48c @ 8001f48c  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_80026788(T *, int, int, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_8001f48c(T *t, int p1, int p2) {
    if (t) t->d0(1);
    if (t) fn_80026788(t, t->x80, 0, 0, p1, p2);
    fn_80022bb8(t, 0);
}
