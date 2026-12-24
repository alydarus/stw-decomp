/* Activities_StartAnimate @ 8001eaa0  EXACT GC/2.7 -O4,s -str pool (gen:start) */
/* Field names: character: ActivitySlot +0x80 (include/shared/activity.h) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; void *character; };
extern "C" void __ct__13Act70_AnimateFP9CharacteriiiUci(T *, void *, int, int, int, int, int);
extern "C" void fn_80022bb8(T *, int);
extern "C" void Activities_StartAnimate(T *t, int p1, int p2, int p3, int p4, int p5) {
    if (t) t->d0(1);
    if (t) __ct__13Act70_AnimateFP9CharacteriiiUci(t, t->character, p1, p2, p3, p4, p5);
    fn_80022bb8(t, 0);
}
