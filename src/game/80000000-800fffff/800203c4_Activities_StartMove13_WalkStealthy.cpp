/* Activities_StartMove13_WalkStealthy @ 800203c4  EXACT GC/2.7 -O4,s -str pool (gen:vecstart) */
#include "match/ctx.h"
#include "include/shared/character.h"
struct OwnV4 { float a, b, c, d; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Character *o; };
extern "C" void __ct__12Act0e_MoveToFP9CharacteriiUcUcff(T *, Character *, int, int, int, int, float, float);
extern "C" void fn_80022bb8(T *, int);
extern "C" void Activities_StartMove13_WalkStealthy(T *t, const OwnV4 &v, float x) {
    if (t) t->d0(1);
    Character *o = t->o;
    (*(OwnV4 *)&o->steer) = v;
    o->flags308.b2 = 1;
    if (t) __ct__12Act0e_MoveToFP9CharacteriiUcUcff(t, t->o, 19, 18, 1, 0, x, 0.300000012f);
    fn_80022bb8(t, 0);
}
