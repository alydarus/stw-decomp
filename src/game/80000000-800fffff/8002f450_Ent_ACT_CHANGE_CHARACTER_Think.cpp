/* Think__24Ent_ACT_CHANGE_CHARACTERFv @ 8002f450  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: character_generated.h; squad_filter (8002eb34 compares both); order_default (80044474); order_flags
   (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* class: the loader switch of 80067ad0 sends entity type 205 to 80271990, which builds the class of vtable 8031408c;
   Xbox switch 138791, case 137f0c, names type 205 ET_ACT_CHANGE_CHARACTER.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Order;
struct Order { char p0[0x1c]; Bits8 order_flags; char p1d[3]; Character *owner; char p24[0x2c]; u32 squad_filter; int new_char_type; };
extern "C" void Character_SetOrder(Character *, void *, int);
extern "C" void Entity_trigger_target_as_self(Order *);
extern "C" void Activities_StartStand(ActivityData *);
extern "C" void Character_ChangeType(Character *, int, int);
static inline void Finish(Order *o) {
    o->order_flags.b1 = 0;
    Character *u = o->owner;
    if (o->squad_filter) u->flags239.b3 = 1;
    Entity_trigger_target_as_self(o);
    if (!o->order_flags.b1 && u->order_cur == o) Character_SetOrder(u, u->order_default, 1);
}
extern "C" void Think__24Ent_ACT_CHANGE_CHARACTERFv(Order *o) {
    Character *u = o->owner;
    ActivityData *anim = &u->activity.data;
    if (u->activity.data.flags.half.f2) {
        if (anim->id != 2) {
            Activities_StartStand(anim);
        } else if (!u->anim.flags.b0) {
            Character_ChangeType(u, o->new_char_type, 1);
            Finish(o);
        }
    }
}
