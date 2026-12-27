/* Activities_StartMove13_WalkStealthy @ 800203c4  EXACT GC/2.7 -O4,s -str pool (gen:vecstart) */
#include "match/ctx.h"
#include "include/shared/character.h"
struct OwnV4 { float a, b, c, d; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Character *o; };
inline void *operator new(unsigned long, void *place) { return place; }
struct Act0e_MoveTo : Activity { Act0e_MoveTo(Character *, int, int, u8, u8, float, float); virtual ~Act0e_MoveTo(); };    /* constructor 0x80017e34 */
extern "C" void Activity_OnStarted_stub(T *, int);
extern "C" void Activities_StartMove13_WalkStealthy(T *t, const OwnV4 &v, float x) {
    if (t) t->d0(1);
    Character *o = t->o;
    (*(OwnV4 *)&o->steer) = v;
    o->flags308.b2 = 1;
    new (t) Act0e_MoveTo(t->o, 19, 18, 1, 0, x, 0.300000012f);
    Activity_OnStarted_stub(t, 0);
}
