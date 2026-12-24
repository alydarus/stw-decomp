/* Activities_StartSpawnClones @ 80258c44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
/* the activity slot of a character (Character+0x24c, 0x80 bytes); the word after it is Character+0x2cc,
   activity_owner in include/include/w6_types.h (written by 8001e67c) */
void Activities_Destroy(ActivitySlot *);
s32 __ct__17Actc6_SpawnClonesFP9CharacterUc(void *, void *, s32);
void *Activities_placement_new(M2C_UNK, ActivitySlot *);
void fn_80022bb8(ActivitySlot *, int);

void Activities_StartSpawnClones(ActivitySlot *arg0, s32 arg1) {
    void *temp_r3;

    Activities_Destroy(arg0);
    temp_r3 = Activities_placement_new(0x18, arg0);
    if (temp_r3 != 0U) {
        __ct__17Actc6_SpawnClonesFP9CharacterUc(temp_r3, arg0->character, arg1);
    }
    fn_80022bb8(arg0, 0);
}
