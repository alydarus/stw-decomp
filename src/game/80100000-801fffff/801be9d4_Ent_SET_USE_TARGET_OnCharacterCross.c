/* Ent_SET_USE_TARGET_OnCharacterCross @ 801be9d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* text is the message 800498c0 shows while the character stands at the target. */
#include "match/ctx.h"
/* slot +0x12c of the set-use-target class (vtable 8032fc7c): 801bebd4 calls it with the user and an enable flag */
typedef struct { char p0[0x84]; void *text; char p88[0x9c - 0x88]; struct Character *user; u32 state; } Ent_SET_USE_TARGET;
void Character_SetUseObject(struct Character *, Ent_SET_USE_TARGET *, void *);
void Character_ClearUseObject(struct Character *);

void OnCharacterCross__18Ent_SET_USE_TARGETFP9CharacterUc(Ent_SET_USE_TARGET *e, struct Character *c, u8 enabled) {
    if (c != NULL) {
        if (enabled != 0) {
            Character_SetUseObject(c, e, e->text);
            return;
        }
        Character_ClearUseObject(c);
        if (e->user == c && e->state == 0) {
            e->user = NULL;
        }
    }
}
