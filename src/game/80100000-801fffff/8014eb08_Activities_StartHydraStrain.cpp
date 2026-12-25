/* Activities_StartHydraStrain @ 8014eb08  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Act99_Hydra153 { char data[0x1c]; Act99_Hydra153(Character *, u8, u32); };
extern "C" {
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
void Activities_Destroy(ActivitySlot *);

void Activities_StartHydraStrain(ActivitySlot *p, u8 a1, u32 a2) {
    Activities_Destroy(p);
    new (p) Act99_Hydra153(p->character, a1, a2);
}
}
