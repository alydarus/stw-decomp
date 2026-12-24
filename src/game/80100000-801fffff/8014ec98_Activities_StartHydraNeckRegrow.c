/* Activities_StartHydraNeckRegrow @ 8014ec98  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
void Activities_Destroy(ActivitySlot *);
void *Activities_placement_new(s32, ActivitySlot *);
void *Act9f_Hydra159_ctor(void *, struct Character *, s32);

void Activities_StartHydraNeckRegrow(ActivitySlot *p, s32 a1) {
    Activities_Destroy(p);
    { void *r = Activities_placement_new(0x14, p); if (r != 0) Act9f_Hydra159_ctor(r, p->character, a1); }
}
