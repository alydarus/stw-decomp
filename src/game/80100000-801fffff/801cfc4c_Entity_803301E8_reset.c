/* Entity_803301E8_reset @ 801cfc4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801cfa70 and 801cfb40 test +0x20 for one-shot triggers and increment it before dispatch. */
#include "match/ctx.h"

typedef struct {
    char pad[0x20];
    u32 count;
} Trigger;

void Entity_803301E8_reset(Trigger *trigger) {
    trigger->count = 0;
}
