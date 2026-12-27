/* Think__25Ent_ACTIVITY_SPAWN_ZOMBIEFv @ 80034250  EXACT GC/2.7 -O4,s -str pool (lift.py) - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags23a, order_cur (character_generated.h); squad_filter (8002eb34 compares both); activity_flags2
   (8003fa74 +0x24c..0x2cc); order_default (80044474). */
/* Class: the loader switch of 80067ad0 sends entity type 174 to 8027048c, which builds this class (vtable
   803130fc); the Xbox build names type 174 ET_ACTIVITY_SPAWN_ZOMBIE; 800227f0 (zombie rise) runs from here. Think:
   slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning
   character". */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* the entity (id at +4, fn_800666ac = Entity_trigger_target_as_self) starts the activity embedded at +0x24c of its
   character (Activities_StartZombieRise = Activities_StartZombieRise) on the first call, later calls trigger it */
typedef struct Character Character;
typedef struct Order {
    int x0;
    u16 id;
    u8 x6[0x1c - 6];
    u8 bit7 : 1, bit6 : 1, x1c_lo : 6;
    u8 x1d[3];
    Character *owner;
    u8 x24[0x50 - 0x24];
    unsigned int squad_filter;
    u8 x54[4];
    u8 started;
} Order;
void Activities_StartZombieRise(ActivityData *, int);
void Character_SetOrder(Character *, void *, int);
void Entity_trigger_target_as_self(Order *, int);
void Think__25Ent_ACTIVITY_SPAWN_ZOMBIEFv(Order *ent, int arg) {
    Character *chr;
    ActivityData *rise = &ent->owner->activity.data;
    if (!rise->flags.half.f2) {
        return;
    }
    if (ent->started == 0) {
        Activities_StartZombieRise(rise, ent->id != 0);
        ent->started = 1;
        return;
    }
    ent->bit6 = 0;
    chr = ent->owner;
    if (ent->squad_filter != 0) {
        chr->flags239.b3 = 1;
    }
    Entity_trigger_target_as_self(ent, arg);
    if (!ent->bit6 && chr->order_cur == ent) {
        Character_SetOrder(chr, chr->order_default, 1);
    }
}
