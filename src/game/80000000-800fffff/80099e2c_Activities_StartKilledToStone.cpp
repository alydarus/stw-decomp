/* Activities_StartKilledToStone @ 80099e2c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Starts Act90_Cower: ends the activity in the slot (8001e6c4 deletes it) and constructs the new one there (constructor
   80099e80, vtable 0x8031B718, id 0x90). Named like the other start functions, 8001e73c .. 80021034, which do the same
   with their own class. The slot is Character +0x24c, 0x80 bytes, followed by the owner that 8001e67c stores. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Act90_KilledToStone { char data[0x24]; Act90_KilledToStone(Character *); };

extern "C" void Activities_Destroy(ActivitySlot *);
extern "C" void Activity_OnStarted_stub(ActivitySlot *, int);
extern "C" void Activities_StartKilledToStone(ActivitySlot *slot) {
    Activities_Destroy(slot);
    new (slot) Act90_KilledToStone(slot->character);Activity_OnStarted_stub(slot, 1);
}
