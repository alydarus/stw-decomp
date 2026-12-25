/* Activities_StartHydraSeveredHeadRegrow @ 8014edc8  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Acta7_Hydra167 { char data[0x20]; Acta7_Hydra167(Character *, u8); };
extern "C" {
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
void Activities_Destroy(ActivitySlot *);

void Activities_StartHydraSeveredHeadRegrow(ActivitySlot *p, u8 a1) {
    Activities_Destroy(p);
    new (p) Acta7_Hydra167(p->character, a1);
}
}
