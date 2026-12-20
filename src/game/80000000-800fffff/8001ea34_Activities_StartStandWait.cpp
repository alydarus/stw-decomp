/* Activities_StartStandWait @ 8001ea34  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800134e0(T *, int, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_8001ea34(T *t) {
    if (t) t->d0(1);
    if (t) fn_800134e0(t, t->x80, -1, 270, 0);
    fn_80022bb8(t, 0);
}
