/* Activities_StartJumpAttackTarget @ 8001f504  EXACT GC/2.7 -O4,s -str pool (gen:start) */
/* Field names: character: ActivitySlot +0x80 (include/shared/activity.h) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; void *character; };
extern "C" void Act24_JumpAttack_ctor(T *, void *, void *, void *, int);
extern "C" void Activity_OnStarted_stub(T *, int);
extern "C" void Activities_StartJumpAttackTarget(T *t, void *p1, int p2) {
    if (t) t->d0(1);
    if (t) Act24_JumpAttack_ctor(t, t->character, p1, 0, p2);
    Activity_OnStarted_stub(t, 1);
}
