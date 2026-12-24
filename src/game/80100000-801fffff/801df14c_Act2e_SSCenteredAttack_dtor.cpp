/* 801df14c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2e_SSCenteredAttack_dtor; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Destructor body in C form: vtable 0x803316e8, then the base destructor CombatActivity_dtor(o, 0). target is a checked reference
   (pointer plus id): it is dropped when the target's id no longer matches. */
typedef unsigned char u8; typedef unsigned short u16;
struct B5d0 { u8 p0 : 3, f4 : 1, p3 : 1, f2 : 1, f1 : 1, f0 : 1; };
struct B352 { u8 p0 : 1, f6 : 1, p2 : 6; };
struct B233 { u8 p0 : 6, f1 : 1, f0 : 1; };
/* functions of this file on the shared Character */
struct A : Character {
    void clear() { flags5d0.b7 = flags5d0.b5 = flags5d0.b6 = 0; }
};
struct Ref { Character *t; u32 id; bool valid() { if (!t) return false; if (id != t->uid) { t = 0; return false; } return true; } };
extern "C" char D_803316e8[];
extern "C" void PowerMeter_unlock(void *);
extern "C" void SlowMotion_dtor(void *, int);
struct O { ActivityData base; char p10[8]; Ref target; char p20[0x1c]; char slow_motion[4]; };
extern "C" void __dt__14CombatActivityFv(O *, int);
extern "C" O *Act2e_SSCenteredAttack_dtor(O *o) {
    if (o) {
        o->base.vtbl = D_803316e8;
        o->base.owner->health.attack_state = 0;
        o->base.owner->flags5d0.b3 = 0;
        o->base.owner->health.flags42.b1 = 1;
        ((A *)o->base.owner)->clear();
        if (o->target.valid()) {
            o->target.t->flags5d0.b3 = 0;
            if (o->base.flags.half.f6 == 7) {
                o->target.t->flags233.b7 = 0;
                o->target.t->flags233.b6 = 1;
            }
        }
        PowerMeter_unlock(((void *)o->base.owner->power));
        SlowMotion_dtor(o->slow_motion, 0);
        __dt__14CombatActivityFv(o, 0);
    }
    return o;
}
