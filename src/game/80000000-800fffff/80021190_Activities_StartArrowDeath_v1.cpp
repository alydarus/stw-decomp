/* Activities_StartArrowDeath_v1 @ 80021190  EXACT with GC/2.7 -O4,s -str pool (clone of template v1.cpp @ 80020f54) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800b0b04(T *, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_80021190(T *t, int a, int b) {
    if (t) t->d0(1);
    if (t) fn_800b0b04(t, t->x80, a, b);
    fn_80022bb8(t, 1);
}
