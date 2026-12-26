/* Ent_LADDER_OnCharacterCross @ 801d6240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/ladder.h"
void Character_SetUseObject(Climber *, Ladder *, char *);
void Character_ClearUseObject(Climber *);
u8 Entity_is_enabled(Ladder *);
void Ent_LADDER_mount(Ladder *, Climber *);

void OnCharacterCross__10Ent_LADDERFP9CharacterUc(Ladder *ladder, Climber *c, u8 enter) {
    if ((Entity_is_enabled(ladder) != 0) && (c != NULL)) {
        if (c->char_type == 0) {
            Character_ClearUseObject(c);
            ladder->side = 0;
            if (enter != 0) {
                Character_SetUseObject(c, ladder, ladder->text);
            }
        } else {
            Ent_LADDER_mount(ladder, c);
        }
    }
}
