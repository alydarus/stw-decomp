/* Activities_StartSSCenteredAttack @ 8001fb64  EXACT with GC/2.7 -O4,s -str pool (clone of template t8.cpp @ 8001ec7c) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; void *x80; };
extern "C" void Act2e_SSCenteredAttack_ctor(T *, void *, void *);
extern "C" void fn_80022bb8(T *, int);
extern "C" void Activities_StartSSCenteredAttack(T *t, void *a) {
    if (t) t->d0(1);
    if (t) Act2e_SSCenteredAttack_ctor(t, t->x80, a);
    fn_80022bb8(t, 0);
}
