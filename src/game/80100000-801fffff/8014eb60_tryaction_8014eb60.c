/* tryaction_8014eb60 @ 8014eb60  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
/* replaces the activity in a character's slot: 8001e6c4 destroys the old one, 8001e6fc is the placement
 * operator new (returns the slot), the constructor gets the word after the slot (AIChar +0x2cc) */
typedef struct ActivitySlot { AIActivity a; s32 next; } ActivitySlot;
void fn_8001e6c4(ActivitySlot *, s32 a1, s32 a2);
u32 fn_8001e6fc(s32, ActivitySlot *);

void fn_8014eb60(ActivitySlot *p, s32 a1, s32 a2) {
    fn_8001e6c4(p, a1, a2);
    { u32 r = fn_8001e6fc(0x14, p); if (r != 0) __ct__12Der_80323a10FP3OwnUcUc(r, p->next, a1, a2); }
}
