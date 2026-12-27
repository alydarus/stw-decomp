/* Activities_StartAresPowerJump @ 80258ca0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Actc7_AresPowerJump { char data[0x2c]; Actc7_AresPowerJump(Character *, const V4 *); };
extern "C" {
/* the activity slot of a character (Character+0x24c, 0x80 bytes); the word after it is Character+0x2cc,
   activity_owner in include/include/w6_types.h (written by 8001e67c) */
void Activities_Destroy(ActivitySlot *);
void Activity_OnStarted_stub(ActivitySlot *, int);

void Activities_StartAresPowerJump(ActivitySlot *arg0, void *arg1) {

    Activities_Destroy(arg0);
    new (arg0) Actc7_AresPowerJump(arg0->character, (const V4 *)arg1);
    Activity_OnStarted_stub(arg0, 0);
}
}
