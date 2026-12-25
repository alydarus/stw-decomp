/* Activities_StartHydra158 @ 8014ec48  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Act9e_Hydra158 { char data[0x14]; Act9e_Hydra158(Character *, s8); };
extern "C" {
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
void Activities_Destroy(ActivitySlot *);

void Activities_StartHydra158(ActivitySlot *p, s8 a1) {
    Activities_Destroy(p);
    new (p) Act9e_Hydra158(p->character, a1);
}
}
