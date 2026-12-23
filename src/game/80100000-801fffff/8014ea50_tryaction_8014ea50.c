/* tryaction_8014ea50 @ 8014ea50  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
typedef struct ActivitySlot { AIActivity a; s32 next; } ActivitySlot;
void fn_8001e6c4(ActivitySlot *, s32 a1, s32 a2, s32 a3, s32 a4);
u32 fn_8001e6fc(s32, ActivitySlot *);

void fn_8014ea50(ActivitySlot *p, s32 a1, s32 a2, s32 a3, s32 a4) {
    fn_8001e6c4(p, a1, a2, a3, a4);
    { u32 r = fn_8001e6fc(0x1C, p); if (r != 0) __ct__10D_80323a4cFP1AUcUcSci(r, p->next, a1, a2, a3, a4); }
}
