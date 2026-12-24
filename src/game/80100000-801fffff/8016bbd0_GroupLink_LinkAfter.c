/* GroupLink_LinkAfter @ 8016bbd0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
/* links: +0x528 previous and +0x52c next of a chain (unlinked by 8016bbf8); the link object keeps the owner at +0,
 * the character at +4 and that character's old next at +8 */
typedef struct Link { Character *x0; Character *x4; Character *x8; } Link;
void GroupLink_LinkAfter(Link *arg0, Character *arg1) {
    Character *temp_r5;

    arg0->x4 = arg1;
    temp_r5 = arg1->next_in_crowd;
    arg0->x8 = temp_r5;
    arg1->next_in_crowd = arg0->x0;
    if (temp_r5 != NULL) {
        temp_r5->prev_in_crowd = arg0->x0;
    }
}
