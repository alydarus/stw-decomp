/* Ent_GENERIC_CHAT_MANAGER_clear_state @ 801d3194  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ent_classes.h"
/* state: 0 = nothing playing, see 801d2944 */
void Ent_GENERIC_CHAT_MANAGER_clear_state(Ent_GENERIC_CHAT_MANAGER *chat) {
    chat->state = 0;
}
