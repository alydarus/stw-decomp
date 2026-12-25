/* 8014ebb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartHydraPitEmerge; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h places activity at +0x24c and activity_owner at +0x2cc.
   8001e67c stores that pointer at slot +0x80 and 8001e6c4 deletes only the current activity. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Act9c_HydraPitEmerge { char data[0x24]; Act9c_HydraPitEmerge(Character *); };


extern "C" void Activities_Destroy(ActivitySlot *);

extern "C" void Activities_StartHydraPitEmerge(ActivitySlot *slot)
{

    Activities_Destroy(slot);
    new (slot) Act9c_HydraPitEmerge(slot->character);}
