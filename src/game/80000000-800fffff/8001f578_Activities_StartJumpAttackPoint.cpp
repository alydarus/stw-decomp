/* Activities_StartJumpAttackPoint @ 8001f578  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; void *x80; };
extern "C" void Activity_80331710_ctor(T *, void *, void *, void *, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void Activities_StartJumpAttackPoint(T *t, void *p1, int p2) {
    if (t) t->d0(1);
    if (t) Activity_80331710_ctor(t, t->x80, 0, p1, p2);
    fn_80022bb8(t, 1);
}
