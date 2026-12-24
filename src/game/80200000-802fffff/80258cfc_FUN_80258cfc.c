/* FUN_80258cfc @ 80258cfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
/* the activity slot of a character (Character+0x24c, 0x80 bytes); the word after it is Character+0x2cc,
   activity_owner in include/include/w6_types.h (written by 8001e67c) */
void Activities_Destroy(ActivitySlot *);
s32 fn_8025ba00(s32, s32, s32);
u32 Activities_placement_new(M2C_UNK, ActivitySlot *);
void fn_80022bb8(ActivitySlot *, int);

void fn_80258cfc(ActivitySlot *arg0, s32 arg1) {
    u32 temp_r3;

    Activities_Destroy(arg0);
    temp_r3 = Activities_placement_new(0x1C, arg0);
    if (temp_r3 != 0U) {
        fn_8025ba00((s32) temp_r3, (int)arg0->character, arg1);
    }
    fn_80022bb8(arg0, 0);
}
