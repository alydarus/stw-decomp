/* tryaction_8014eb60 @ 8014eb60  EXACT GC/2.7 -O4,s (e6-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h places activity at +0x24c and activity_owner at +0x2cc.
   8001e67c stores that pointer at slot +0x80 and 8001e6c4 deletes only the current activity.
   Argument widths follow 80153614. */
#include "match/ctx.h"

struct Character;
typedef struct ActivitySlot {
    char activity[0x80];
    struct Character *activity_owner;
} ActivitySlot;

void fn_8001e6c4(ActivitySlot *);
void *fn_8001e6fc(int size, ActivitySlot *);
void fn_80153614(void *, struct Character *, u8 a1, u8 a2);

void fn_8014eb60(ActivitySlot *slot, u8 a1, u8 a2)
{
    void *state;

    fn_8001e6c4(slot);
    state = fn_8001e6fc(0x14, slot);
    if (state)
        fn_80153614(state, slot->activity_owner, a1, a2);
}
