/* Think__17Ent_ACT_CELEBRATEFv @ 8002f294  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: activity, flags239, order_cur (character_generated.h); squad_filter (8002eb34 compares both);
   order_default (80044474); order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* class: the loader switch of 80067ad0 sends entity type 84 to 8026cafc, which builds the class of vtable 803141d8;
   Xbox switch 138791, case 136d69, names type 84 ET_ACT_CELEBRATE.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Order;
struct Order { char p0[0x1c]; Bits8 order_flags; char p1d[3]; Character *owner; char p24[0x2c]; u32 squad_filter; int limit; int counted; u8 started; };
extern "C" void Character_SetOrder(Character *, void *, int);
extern "C" void Entity_trigger_target_as_self(Order *);
extern "C" void Activities_StartCelebrate(ActivityData *, int, int);
static inline void Finish(Order *o) {
    o->order_flags.b1 = 0;
    Character *u = o->owner;
    if (o->squad_filter) u->flags239.b3 = 1;
    Entity_trigger_target_as_self(o);
    if (!o->order_flags.b1 && u->order_cur == o) Character_SetOrder(u, u->order_default, 1);
}
extern "C" void Think__17Ent_ACT_CELEBRATEFv(Order *o) {
    ActivityData *anim = &o->owner->activity.data;
    if (anim->flags.half.f2 || anim->flags.half.f1) {
        if (!o->started) {
            Activities_StartCelebrate(anim, o->limit, o->counted);
            o->started = 1;
        } else if (o->owner->activity.data.flags.half.f2) {
            Finish(o);
        }
    }
}
