/* Ent_UNKNOWN_171_Trigger @ 8017d168  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8032da98 links Trigger to 8017d168. GC 8017d1a4 subtracts frame time from +0x34 and triggers targets at zero. */
#include "match/ctx.h"

typedef struct {
    char pad[0x34];
    f32 timeLeft;
} Entity_8032DA98;

u8 fn_800669d8(Entity_8032DA98 *);

void fn_8017d168(Entity_8032DA98 *entity) {
    if (fn_800669d8(entity)) {
        entity->timeLeft = 0.0f;
    }
}
