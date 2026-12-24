/* Activities_StartHydraAttack @ 8014e9f8  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
void Activities_Destroy(ActivitySlot *);
void *Activities_placement_new(s32, ActivitySlot *);
void *Act94_Hydra148_ctor(void *, struct Character *, s32, void *);

void Activities_StartHydraAttack(ActivitySlot *p, s32 a1, void *a2) {
    Activities_Destroy(p);
    { void *r = Activities_placement_new(0x4C, p); if (r != 0) Act94_Hydra148_ctor(r, p->character, a1, a2); }
}
