/* Activities_StartMove10_Run @ 800200a0  EXACT with GC/2.7 -O4,s -str pool (clone of template k1.cpp @ 800200a0) */
#include "match/ctx.h"
#include "include/shared/character.h"
struct OwnV4 { float a, b, c, d; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Character *o; };
inline void *operator new(unsigned long, void *place) { return place; }
struct Act0e_MoveTo : Activity { Act0e_MoveTo(Character *, int, int, u8, u8, float, float); virtual ~Act0e_MoveTo(); };    /* constructor 0x80017e34 */
extern "C" void Activity_OnStarted_stub(T *, int);
extern "C" void Activities_StartMove10_Run(T *t, const OwnV4 &v, float x) {
    if (t) t->d0(1);
    Character *o = t->o;
    (*(OwnV4 *)&o->steer) = v;
    o->flags308.b2 = 1;
    new (t) Act0e_MoveTo(t->o, 16, 20, 0, 1, x, 1.0f);
    Activity_OnStarted_stub(t, 0);
}
