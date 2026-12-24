/* 801df14c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_803316E8_dtor; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
//CPP
#include "match/ctx.h"

/* Destructor body in C form: vtable 0x803316e8, then the base destructor CombatActivity_dtor(o, 0). x18 is a checked reference
   (pointer plus id): it is dropped when the target's id no longer matches. */
typedef unsigned char u8; typedef unsigned short u16;
struct B5d0 { u8 p0 : 3, f4 : 1, p3 : 1, f2 : 1, f1 : 1, f0 : 1; };
struct B352 { u8 p0 : 1, f6 : 1, p2 : 6; };
struct B233 { u8 p0 : 6, f1 : 1, f0 : 1; };
struct A { char p[0xc0]; void *power; char pc4[0x348 - 0xc4]; int attack_state; char p34c[6]; B352 b352; char p353[0x5d0 - 0x353]; B5d0 b5d0; void clear() { b5d0.f0 = b5d0.f2 = b5d0.f1 = 0; } };
struct T { char p[6]; u16 h6; char p8[0x233 - 8]; B233 b233; char p234[0x5d0 - 0x234]; B5d0 b5d0; };
struct Ref { T *t; u32 id; bool valid() { if (!t) return false; if (id != t->h6) { t = 0; return false; } return true; } };
extern "C" char D_803316e8[];
extern "C" void PowerMeter_unlock(void *);
extern "C" void SlowMotion_dtor(void *, int);
struct O { u16 p0 : 6, k : 4, p1 : 6; char p2[2]; A *owner; char p8[4]; void *vt; char p10[8]; Ref x18; char p20[0x1c]; char x3c[4]; };
extern "C" void __dt__14CombatActivityFv(O *, int);
extern "C" O *Activity_803316E8_dtor(O *o) {
    if (o) {
        o->vt = D_803316e8;
        o->owner->attack_state = 0;
        o->owner->b5d0.f4 = 0;
        o->owner->b352.f6 = 1;
        o->owner->clear();
        if (o->x18.valid()) {
            o->x18.t->b5d0.f4 = 0;
            if (o->k == 7) {
                o->x18.t->b233.f0 = 0;
                o->x18.t->b233.f1 = 1;
            }
        }
        PowerMeter_unlock(o->owner->power);
        SlowMotion_dtor(o->x3c, 0);
        __dt__14CombatActivityFv(o, 0);
    }
    return o;
}
