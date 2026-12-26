/* Ent_ACT_TELEPORT_Think @ 80039480  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: activity, flags239, order_cur (character_generated.h); squad_filter (8002eb34 compares both);
   order_default (80044474); order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* Class: the loader switch of 80067ad0 sends entity type 193 to 80270fcc, which builds this class (vtable
   80312278); the Xbox build names type 193 ET_ACT_TELEPORT. Think: slot +0x120, the only activity call of
   80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Order;
struct Order { char p0[0x1c]; Bits8 order_flags; char p1d[3]; Character *owner; char p24[0x2c]; u32 squad_filter; char p54[8]; void *destination; int other; f32 wait; };
extern "C" void Character_SetOrder(Character *, void *, int);
extern "C" void Entity_trigger_target_as_self(Order *);
extern "C" void Activities_StartTeleport(ActivityData *, void *, int, f32);
static inline void Finish(Order *o) {
    o->order_flags.b1 = 0;
    Character *u = o->owner;
    if (o->squad_filter) u->flags239.b3 = 1;
    Entity_trigger_target_as_self(o);
    if (!o->order_flags.b1 && u->order_cur == o) Character_SetOrder(u, u->order_default, 1);
}
extern "C" void Think__16Ent_ACT_TELEPORTFv(Order *o) {
    ActivityData *anim = &o->owner->activity.data;
    if (anim->flags.half.f2) {
        if (anim->id != 193) {
            Activities_StartTeleport(anim, o->destination, o->other, o->wait);
        } else {
            Finish(o);
        }
    }
}
