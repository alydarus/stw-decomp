/* Activities_StartJumpAttackTarget @ 8001f504  EXACT GC/2.7 -O4,s -str pool (gen:start) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; void *x80; };
extern "C" void Activity_80331710_ctor(T *, void *, void *, void *, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void Activities_StartJumpAttackTarget(T *t, void *p1, int p2) {
    if (t) t->d0(1);
    if (t) Activity_80331710_ctor(t, t->x80, p1, 0, p2);
    fn_80022bb8(t, 1);
}
