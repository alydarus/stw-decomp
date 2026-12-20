/* Activities_StartSpartanModeStand @ 80021948  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_800a7a50(T *, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_80021948(T *t, int a) {
    if (t) t->d0(1);
    if (t) fn_800a7a50(t, t->x80, a);
    fn_80022bb8(t, 0);
}
