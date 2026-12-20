/* Activities_StartImpactLevel3Back @ 800226bc  EXACT with GC/2.7 -O4,s -str pool (clone of template v2.cpp @ 800213ac) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_801c719c(T *, int, int);
extern "C" void fn_800226bc(T *t, int a) {
    if (t) t->d0(1);
    if (t) fn_801c719c(t, t->x80, a);
}
