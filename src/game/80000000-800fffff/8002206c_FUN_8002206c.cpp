/* FUN_8002206c @ 8002206c  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; int x80; };
extern "C" void fn_8000ec30(T *, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void fn_8002206c(T *t) {
    if (t) t->d0(1);
    if (t) fn_8000ec30(t, t->x80, 2);
    fn_80022bb8(t, 0);
}
