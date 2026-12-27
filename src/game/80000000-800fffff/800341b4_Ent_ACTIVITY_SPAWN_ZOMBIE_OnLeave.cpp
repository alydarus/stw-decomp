/* OnLeave__25Ent_ACTIVITY_SPAWN_ZOMBIEFP15EntityInterfaceP14CharacterOrder @ 800341b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags233 (character_generated.h). */
/* Class: the loader switch of 80067ad0 sends entity type 174 to 8027048c, which builds this class (vtable
   803130fc); the Xbox build names type 174 ET_ACTIVITY_SPAWN_ZOMBIE; 800227f0 (zombie rise) runs from here. vm74:
   slot +0x128 of that vtable. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
/* functions of this file on the shared ActivityData */
struct ActivityDataFns : ActivityData {
    void Restart() {
        flags.half.f1 = 1;
        flags.half.f4 = 1;
        flags.half.f11 = 1;
    }
};
/* vtable 803130fc */
struct Ent_ACTIVITY_SPAWN_ZOMBIE {
    char p0[0x4 - 0x0];
    u16 x4;
    char p6[0x20 - 0x6];
    Character *owner;
    char p24[0x58 - 0x24];
    u8 started;
};
extern "C" void Activities_StartZombieRise(ActivityData *, int);
extern "C" void OnLeave__25Ent_ACTIVITY_SPAWN_ZOMBIEFP15EntityInterfaceP14CharacterOrder(Ent_ACTIVITY_SPAWN_ZOMBIE *o) {
    Character *c = o->owner;
    if (c->char_type == 20 && !c->flags233.b1 && c->activity.data.id == 189 && !o->x4) {
        ((ActivityDataFns &)c->activity.data).Restart();
        Activities_StartZombieRise(&o->owner->activity.data, 1);
        o->started = 1;
    }
}
