/* OnLeave__15Ent_ACT_ANIMATEFP15EntityInterfaceP14CharacterOrder @ 80033ff4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags234 (character_generated.h). */
/* Class: the loader switch of 80067ad0 sends entity type 12 to 80269c4c, which builds this class (vtable
   80313248); the Xbox build names type 12 ET_ACT_ANIMATE. vm74: slot +0x128 of that vtable. */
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
/* vtable 80313248 */
struct Ent_ACT_ANIMATE {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x62 - 0x24];
    u8 stop_on_leave;
};
extern "C" void Activities_StartFrameWait(ActivityData *, int);
extern "C" void OnLeave__15Ent_ACT_ANIMATEFP15EntityInterfaceP14CharacterOrder(Ent_ACT_ANIMATE *o) {
    if (o->stop_on_leave) {
        Character *c = o->owner;
        if (!c->flags234.b0 && !c->flags234.b1) {
            ((ActivityDataFns &)c->activity.data).Restart();
            Activities_StartFrameWait(&o->owner->activity.data, 0);
        }
    }
}
