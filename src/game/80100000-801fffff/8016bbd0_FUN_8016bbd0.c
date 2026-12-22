/* FUN_8016bbd0 @ 8016bbd0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* links: +0x528 previous and +0x52c next of a chain (unlinked by 8016bbf8); the link object keeps the owner at +0,
 * the character at +4 and that character's old next at +8 */
typedef struct LinkChar { u8 x0[0x528]; struct LinkChar *prev528; struct LinkChar *next52c; } LinkChar;
typedef struct Link { LinkChar *x0; LinkChar *x4; LinkChar *x8; } Link;
void fn_8016bbd0(Link *arg0, LinkChar *arg1) {
    LinkChar *temp_r5;

    arg0->x4 = arg1;
    temp_r5 = arg1->next52c;
    arg0->x8 = temp_r5;
    arg1->next52c = arg0->x0;
    if (temp_r5 != NULL) {
        temp_r5->prev528 = arg0->x0;
    }
}
