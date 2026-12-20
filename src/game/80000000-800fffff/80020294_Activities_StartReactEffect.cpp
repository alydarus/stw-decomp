/* Activities_StartReactEffect @ 80020294  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_801ccf10(T *, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_80020294(T *t, int p1) {
    if (t) t->d0(1);
    if (t) fn_801ccf10(t, t->x80, 0, p1);
    fn_80022bb8(t, 0);
}
