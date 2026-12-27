/* Activities_StartRunScared @ 80020610 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
#include "include/shared/character.h"
struct OwnV4 { float a, b, c, d; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Character *o; };
struct V4;
inline void *operator new(unsigned long, void *place) { return place; }
struct Act16_RunScared { char data[0x10]; Act16_RunScared(Character *, const V4 *, float, float); };
extern "C" void Activity_OnStarted_stub(T *, int);
extern "C" void Activities_StartRunScared(T *t, const OwnV4 &v, float x, float y) {
    if (t) t->d0(1);
    Character *o = t->o;
    (*(OwnV4 *)&o->steer) = v;
    o->flags308.b2 = 1;
    new (t) Act16_RunScared(t->o, (const V4 *)&v, x, y);
    Activity_OnStarted_stub(t, 0);
}
