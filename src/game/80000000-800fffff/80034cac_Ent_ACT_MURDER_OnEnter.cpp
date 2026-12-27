/* OnEnter__14Ent_ACT_MURDERFP15EntityInterface @ 80034cac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags234 (character_generated.h); death_on_ground (80021034 = Activities_StartDeathOnGround). */
/* Class: the loader switch of 80067ad0 sends entity type 38 to 8026b098, which builds this class (vtable
   80312e64); the Xbox build names type 38 ET_ACT_MURDER; its think takes all health of the owner through 800468e0.
   vm73: slot +0x124 of that vtable. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
/* functions of this file on the shared ActivityData */
struct ActivityDataFns : ActivityData {
    void Restart() {
        flags.half.f1 = 1;
        flags.half.f4 = 1;
        flags.half.f11 = 1;
    }
};
/* vtable 80312e64 */
struct Ent_ACT_MURDER {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x54 - 0x24];
    u8 death_on_ground;
};
extern "C" void Activities_StartDeathOnGround(ActivityData *, void *, int);
extern "C" void OnEnter__14Ent_ACT_MURDERFP15EntityInterface(Ent_ACT_MURDER *o) {
    if (o->death_on_ground) {
        Character *c = o->owner;
        if (!c->flags234.b0) {
            ((ActivityDataFns &)c->activity.data).Restart();
            Activities_StartDeathOnGround(&o->owner->activity.data, 0, o->death_on_ground);
        }
    }
}
