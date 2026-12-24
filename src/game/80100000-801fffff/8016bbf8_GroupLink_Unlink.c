/* GroupLink_Unlink @ 8016bbf8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
/* unlinks arg1 from its chain (+0x528 previous, +0x52c next); the chain head is held through +0x520 of the owner */
void GroupLink_Unlink(Character **arg0, Character *arg1) {
    Character *temp_r5;
    Character *temp_r6;

    temp_r5 = arg1->prev_in_crowd;
    temp_r6 = arg1->next_in_crowd;
    if ((temp_r5 == NULL) && (temp_r6 == NULL)) {
        *((struct Character **)(*arg0)->crowd) = NULL;
    } else if (temp_r5 == NULL) {
        temp_r6->prev_in_crowd = NULL;
        *((struct Character **)(*arg0)->crowd) = temp_r6;
    } else if (temp_r6 == NULL) {
        temp_r5->next_in_crowd = NULL;
    } else {
        temp_r5->next_in_crowd = temp_r6;
        temp_r6->prev_in_crowd = temp_r5;
    }
    arg1->prev_in_crowd = NULL;
    arg1->next_in_crowd = NULL;
}
