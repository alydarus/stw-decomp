/* Ent_GENERIC_CHAT_MANAGER_is_busy @ 801d3184  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct { char p0[0x24]; s32 state; } Ent_GENERIC_CHAT_MANAGER;    /* 0 = nothing playing, see 801d2944 */
s32 Ent_GENERIC_CHAT_MANAGER_is_busy(Ent_GENERIC_CHAT_MANAGER *chat) {
    return chat->state != 0;
}
