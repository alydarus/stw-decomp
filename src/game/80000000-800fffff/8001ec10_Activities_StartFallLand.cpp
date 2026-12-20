/* Activities_StartFallLand @ 8001ec10  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_80014214(T *, int, int, int, int, int);
extern "C" void fn_8001ec10(T *t, int p1, int p2) {
    if (t) t->d0(1);
    if (t) fn_80014214(t, t->x80, p1, 0, 0, p2);
}
