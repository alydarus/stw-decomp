/* Activities_StartHydraSeveredHeadRegrow @ 8014edc8  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
void Activities_Destroy(ActivitySlot *);
void *Activities_placement_new(s32, ActivitySlot *);
void *__ct__14Acta7_Hydra167FP9CharacterUc(void *, struct Character *, s32);

void Activities_StartHydraSeveredHeadRegrow(ActivitySlot *p, s32 a1) {
    Activities_Destroy(p);
    { void *r = Activities_placement_new(0x20, p); if (r != 0) __ct__14Acta7_Hydra167FP9CharacterUc(r, p->character, a1); }
}
