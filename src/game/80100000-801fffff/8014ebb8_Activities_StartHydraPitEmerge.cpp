/* 8014ebb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartHydraPitEmerge; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h places activity at +0x24c and activity_owner at +0x2cc.
   8001e67c stores that pointer at slot +0x80 and 8001e6c4 deletes only the current activity. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

struct Character;

extern "C" void Activities_Destroy(ActivitySlot *);
extern "C" void *Activities_placement_new(int size, ActivitySlot *);
extern "C" void __ct__20Act9c_HydraPitEmergeFP9Character(void *, struct Character *);

extern "C" void Activities_StartHydraPitEmerge(ActivitySlot *slot)
{
    void *state;

    Activities_Destroy(slot);
    state = Activities_placement_new(36, slot);
    if (state)
        __ct__20Act9c_HydraPitEmergeFP9Character(state, slot->character);
}
