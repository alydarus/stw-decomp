/* tryaction_8014ed78 @ 8014ed78  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
typedef struct ActivitySlot { AIActivity a; s32 next; } ActivitySlot;
void Activities_Destroy(ActivitySlot *);
u32 Activities_placement_new(s32, ActivitySlot *);

void fn_8014ed78(ActivitySlot *p, s32 a1) {
    Activities_Destroy(p);
    { u32 r = Activities_placement_new(0x14, p); if (r != 0) __ct__14Acta5_Hydra165FP5OwnerUc(r, p->next, a1); }
}
