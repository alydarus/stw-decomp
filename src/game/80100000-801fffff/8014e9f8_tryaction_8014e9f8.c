/* tryaction_8014e9f8 @ 8014e9f8  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
void Activities_Destroy(ActivitySlot *);
void *Activities_placement_new(s32, ActivitySlot *);
void *fn_8014f238(void *, struct Character *, s32, void *);

void fn_8014e9f8(ActivitySlot *p, s32 a1, void *a2) {
    Activities_Destroy(p);
    { void *r = Activities_placement_new(0x4C, p); if (r != 0) fn_8014f238(r, p->character, a1, a2); }
}
