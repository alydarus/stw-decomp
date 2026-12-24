/* Activities_StartMove10_Run @ 800200a0  EXACT with GC/2.7 -O4,s -str pool (clone of template k1.cpp @ 800200a0) */
#include "match/ctx.h"
#include "include/shared/character.h"
struct OwnV4 { float a, b, c, d; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Character *o; };
extern "C" void __ct__12Act0e_MoveToFP9CharacteriiUcUcff(T *, Character *, int, int, int, int, float, float);
extern "C" void fn_80022bb8(T *, int);
extern "C" void Activities_StartMove10_Run(T *t, const OwnV4 &v, float x) {
    if (t) t->d0(1);
    Character *o = t->o;
    (*(OwnV4 *)&o->steer) = v;
    o->flags308.b2 = 1;
    if (t) __ct__12Act0e_MoveToFP9CharacteriiUcUcff(t, t->o, 16, 20, 0, 1, x, 1.0f);
    fn_80022bb8(t, 0);
}
