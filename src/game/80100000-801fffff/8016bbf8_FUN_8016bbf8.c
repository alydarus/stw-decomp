/* FUN_8016bbf8 @ 8016bbf8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* unlinks arg1 from its chain (+0x528 previous, +0x52c next); the chain head is held through +0x520 of the owner */
typedef struct LinkChar {
    u8 x0[0x520];
    struct LinkChar **x520;
    u8 x524[4];
    struct LinkChar *prev528;
    struct LinkChar *next52c;
} LinkChar;
void fn_8016bbf8(LinkChar **arg0, LinkChar *arg1) {
    LinkChar *temp_r5;
    LinkChar *temp_r6;

    temp_r5 = arg1->prev528;
    temp_r6 = arg1->next52c;
    if ((temp_r5 == NULL) && (temp_r6 == NULL)) {
        *(*arg0)->x520 = NULL;
    } else if (temp_r5 == NULL) {
        temp_r6->prev528 = NULL;
        *(*arg0)->x520 = temp_r6;
    } else if (temp_r6 == NULL) {
        temp_r5->next52c = NULL;
    } else {
        temp_r5->next52c = temp_r6;
        temp_r6->prev528 = temp_r5;
    }
    arg1->prev528 = NULL;
    arg1->next52c = NULL;
}
