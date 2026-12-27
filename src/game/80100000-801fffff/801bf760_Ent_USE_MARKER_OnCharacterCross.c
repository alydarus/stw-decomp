/* Ent_USE_MARKER_OnCharacterCross @ 801bf760  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct { char p0[0xa8]; s8 alpha; } Ent_TYPE_151;
void Entity_add_to_update_list(Ent_TYPE_151 *);
void Entity_remove_from_update_list(Ent_TYPE_151 *);
u8 Entity_is_enabled(Ent_TYPE_151 *);

void OnCharacterCross__14Ent_USE_MARKERFP9CharacterUc(Ent_TYPE_151 *e, void *who, u8 enabled) {
    if (Entity_is_enabled(e) != 0) {
        if (enabled != 0) {
            e->alpha = 0;
            Entity_add_to_update_list(e);
            return;
        }
        Entity_remove_from_update_list(e);
    }
}
