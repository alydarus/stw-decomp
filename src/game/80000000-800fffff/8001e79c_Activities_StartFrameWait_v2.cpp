/* Activities_StartFrameWait_v2 @ 8001e79c  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_80012cc4(T *, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_8001e79c(T *t, int p1) {
    if (t) t->d0(1);
    if (t) fn_80012cc4(t, t->x80, p1, 0);
    fn_80022bb8(t, 0);
}
