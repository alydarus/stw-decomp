/* Activities_StartHydraHit @ 8014ea50  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Act97_Hydra151 { char data[0x1c]; Act97_Hydra151(Character *, u8, u8, s8, int); };
extern "C" {
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
void Activities_Destroy(ActivitySlot *);

void Activities_StartHydraHit(ActivitySlot *p, u8 a1, u8 a2, s8 a3, s32 a4) {
    Activities_Destroy(p);
    new (p) Act97_Hydra151(p->character, a1, a2, a3, a4);
}
}
