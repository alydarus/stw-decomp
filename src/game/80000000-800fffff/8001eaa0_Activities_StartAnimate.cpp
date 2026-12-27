/* Activities_StartAnimate @ 8001eaa0  EXACT GC/2.7 -O4,s -str pool (gen:start) */
/* Field names: character: ActivitySlot +0x80 (include/shared/activity.h) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; void *character; };
struct Character;
inline void *operator new(unsigned long, void *place) { return place; }
struct Act70_Animate { char data[0x10]; Act70_Animate(Character *, int, int, int, unsigned char, int); };
extern "C" void Activity_OnStarted_stub(T *, int);
extern "C" void Activities_StartAnimate(T *t, int p1, int p2, int p3, unsigned char p4, int p5) {
    if (t) t->d0(1);
    new (t) Act70_Animate((Character *)t->character, p1, p2, p3, p4, p5);
    Activity_OnStarted_stub(t, 0);
}
