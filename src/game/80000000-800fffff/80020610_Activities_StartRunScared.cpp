/* Activities_StartRunScared @ 80020610 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
#include "include/shared/character.h"
struct OwnV4 { float a, b, c, d; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Character *o; };
extern "C" void __ct__15Act16_RunScaredFP9CharacterPC2V4ff(T *, Character *, const OwnV4 *, float, float);
extern "C" void fn_80022bb8(T *, int);
extern "C" void Activities_StartRunScared(T *t, const OwnV4 &v, float x, float y) {
    if (t) t->d0(1);
    Character *o = t->o;
    (*(OwnV4 *)&o->steer) = v;
    o->flags308.b2 = 1;
    if (t) __ct__15Act16_RunScaredFP9CharacterPC2V4ff(t, t->o, &v, x, y);
    fn_80022bb8(t, 0);
}
