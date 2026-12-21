/* tryaction_8014e9f8 @ 8014e9f8  EXACT GC/2.7 -O4,s (e6-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h places activity at +0x24c and activity_owner at +0x2cc.
   8001e67c stores that pointer at slot +0x80 and 8001e6c4 deletes only the current activity.
   8014c84c passes a position address. 8014f238 copies four floats from the address passed in r6. */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
struct Character;
typedef struct ActivitySlot {
    char activity[0x80];
    struct Character *activity_owner;
} ActivitySlot;

void fn_8001e6c4(ActivitySlot *);
void *fn_8001e6fc(int size, ActivitySlot *);
void *fn_8014f238(void *, struct Character *, s8 a1, const V4 *a2);

void fn_8014e9f8(ActivitySlot *slot, s8 a1, const V4 *a2)
{
    void *state;

    fn_8001e6c4(slot);
    state = fn_8001e6fc(0x4C, slot);
    if (state)
        fn_8014f238(state, slot->activity_owner, a1, a2);
}
