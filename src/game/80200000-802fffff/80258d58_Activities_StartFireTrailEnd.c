/* Activities_StartFireTrailEnd @ 80258d58  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
/* the activity slot of a character (Character+0x24c, 0x80 bytes); the word after it is Character+0x2cc,
   activity_owner in include/include/w6_types.h (written by 8001e67c) */
void Activities_Destroy(ActivitySlot *);
s32 __ct__18Actc9_FireTrailEndFP9Character(void *, void *);
void *Activities_placement_new(M2C_UNK, ActivitySlot *);
void fn_80022bb8(ActivitySlot *, int);

void Activities_StartFireTrailEnd(ActivitySlot *arg0) {
    void *temp_r3;

    Activities_Destroy(arg0);
    temp_r3 = Activities_placement_new(0x10, arg0);
    if (temp_r3 != 0U) {
        __ct__18Actc9_FireTrailEndFP9Character(temp_r3, arg0->character);
    }
    fn_80022bb8(arg0, 0);
}
