/* FUN_801d6240 @ 801d6240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/ladder.h"
void Character_SetUseObject(Climber *, Ladder *, char *);
void Character_ClearUseObject(Climber *);
u8 FUN_800669d8(Ladder *);
void fn_801d62c8(Ladder *, Climber *);

void fn_801d6240(Ladder *ladder, Climber *c, u8 enter) {
    if ((FUN_800669d8(ladder) != 0) && (c != NULL)) {
        if (c->char_type == 0) {
            Character_ClearUseObject(c);
            ladder->xcc = 0;
            if (enter != 0) {
                Character_SetUseObject(c, ladder, ladder->text);
            }
        } else {
            fn_801d62c8(ladder, c);
        }
    }
}
