/* 8022f99c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8022f99c */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *, int); };
struct O { char p0[0x24]; char pos[0x10]; int health; char p38[0xc]; f32 destroy_time; char p48[0x140]; Obj *destroy_sound; };
extern "C" f32 D_80360434[];
extern "C" void Entity_trigger_target_with_sender(O *, O *);
extern "C" void Entity_set_enabled(O *, int);
extern "C" void Trigger__20Ent_INANIMATE_OBJECTFP15EntityInterface(O *o) {
    if (o->destroy_sound) o->destroy_sound->v3(o->pos, 0);
    o->destroy_time = D_80360434[0];
    Entity_trigger_target_with_sender(o, o);
    o->health = 0;
    Entity_set_enabled(o, 0);
}
