/* OnLeave__28Ent_ACT_WAIT_FOR_INTERACTIONFP15EntityInterfaceP14CharacterOrder @ 8002f13c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: spawn_point (80044474 stores the class 8032c0f4 object that made the character). */
/* class: the loader switch of 80067ad0 sends entity type 196 to 802712c4, which builds the class of vtable 80314324;
   Xbox switch 138791, case 137d89, names type 196 ET_ACT_WAIT_FOR_INTERACTION.
   vm74: slot +0x128 of that table. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* other class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Display {
    char p0[0x1f8];
    char radar[4];
};
/* vtable 80314324 */
struct Ent_ACT_WAIT_FOR_INTERACTION {
    char p0[0x20];
    Character *owner;
    char p24[0x5c - 0x24];
    u8 shown;
    u8 offered;
};
extern Display *sda_m7504;
extern Character *sda_m7708;        /* the player's character */
extern "C" void Radar_UnmarkInteraction(void *, void *);
extern "C" void Character_ClearUseObject(Character *);
/* undoes what the order put on the display and on the player */
extern "C" void OnLeave__28Ent_ACT_WAIT_FOR_INTERACTIONFP15EntityInterfaceP14CharacterOrder(Ent_ACT_WAIT_FOR_INTERACTION *o) {
    if (o->shown) {
        Radar_UnmarkInteraction(sda_m7504->radar, o->owner->spawn_point);
        o->shown = 0;
        if (o->offered) {
            Character_ClearUseObject(sda_m7708);
            o->offered = 0;
        }
    }
}
