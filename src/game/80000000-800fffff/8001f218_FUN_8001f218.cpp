/* FUN_8001f218 @ 8001f218  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_8002488c(T *, int, int, int, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_8001f218(T *t, int p1, int p2, int p3) {
    if (t) t->d0(1);
    if (t) fn_8002488c(t, t->x80, 0, p1, p2, p3, 0);
    fn_80022bb8(t, 0);
}
