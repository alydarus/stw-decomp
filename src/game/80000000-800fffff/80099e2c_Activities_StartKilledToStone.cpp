/* Activities_StartKilledToStone @ 80099e2c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Starts Act90_Cower: ends the activity in the slot (8001e6c4 deletes it) and constructs the new one there (constructor
   80099e80, vtable 0x8031B718, id 0x90). Named like the other start functions, 8001e73c .. 80021034, which do the same
   with their own class. The slot is Character +0x24c, 0x80 bytes, followed by the owner that 8001e67c stores. */
//CPP
#include "match/ctx.h"

struct Character;
struct ActivitySlot { char activity[0x80]; Character *owner; };
extern "C" void Activities_Destroy(ActivitySlot *);
extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
extern "C" void fn_80022bb8(ActivitySlot *, int);
extern "C" void *__ct__19Act90_KilledToStoneFP9Character(void *, Character *);
extern "C" void Activities_StartKilledToStone(ActivitySlot *slot) {
    Activities_Destroy(slot);
    void *state = Activities_placement_new(36, slot);
    if (state) __ct__19Act90_KilledToStoneFP9Character(state, slot->owner);
    fn_80022bb8(slot, 1);
}
