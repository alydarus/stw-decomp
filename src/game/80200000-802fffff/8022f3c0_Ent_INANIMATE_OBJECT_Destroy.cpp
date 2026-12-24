/* 8022f3c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_INANIMATE_OBJECT_Destroy */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *, int); };
struct O { char p0[0x24]; char x24[0x10]; int x34; char p38[0xc]; f32 x44; char p48[0x140]; Obj *x188; };
extern "C" f32 D_80360434[];
extern "C" void Entity_trigger_target(O *, O *);
extern "C" void Entity_set_enabled(O *, int);
extern "C" void Ent_INANIMATE_OBJECT_Destroy(O *o) {
    if (o->x188) o->x188->v3(o->x24, 0);
    o->x44 = D_80360434[0];
    Entity_trigger_target(o, o);
    o->x34 = 0;
    Entity_set_enabled(o, 0);
}
