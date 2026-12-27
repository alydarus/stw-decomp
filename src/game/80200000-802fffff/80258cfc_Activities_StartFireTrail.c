/* Activities_StartFireTrail @ 80258cfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
/* the activity slot of a character (Character+0x24c, 0x80 bytes); the word after it is Character+0x2cc,
   activity_owner in include/include/w6_types.h (written by 8001e67c) */
void Activities_Destroy(ActivitySlot *);
void *Actc8_FireTrail_ctor(void *, void *, void *);
void *Activities_placement_new(M2C_UNK, ActivitySlot *);
void Activity_OnStarted_stub(ActivitySlot *, int);

void Activities_StartFireTrail(ActivitySlot *arg0, void *arg1) {
    void *temp_r3;

    Activities_Destroy(arg0);
    temp_r3 = Activities_placement_new(0x1C, arg0);
    if (temp_r3 != 0U) {
        Actc8_FireTrail_ctor(temp_r3, arg0->character, arg1);
    }
    Activity_OnStarted_stub(arg0, 0);
}
