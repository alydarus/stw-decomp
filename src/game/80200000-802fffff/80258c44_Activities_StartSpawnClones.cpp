/* Activities_StartSpawnClones @ 80258c44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"

extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Actc6_SpawnClones { char data[0x18]; Actc6_SpawnClones(Character *, u8); };
extern "C" {
/* the activity slot of a character (Character+0x24c, 0x80 bytes); the word after it is Character+0x2cc,
   activity_owner in include/include/w6_types.h (written by 8001e67c) */
void Activities_Destroy(ActivitySlot *);
void Activity_OnStarted_stub(ActivitySlot *, int);

void Activities_StartSpawnClones(ActivitySlot *arg0, u8 arg1) {

    Activities_Destroy(arg0);
    new (arg0) Actc6_SpawnClones(arg0->character, arg1);
    Activity_OnStarted_stub(arg0, 0);
}
}
