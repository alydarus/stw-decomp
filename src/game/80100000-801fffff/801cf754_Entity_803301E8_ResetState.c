/* Entity_803301E8_ResetState @ 801cf754  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801cfa70 and 801cfb40 increment count at +0x20. 801cf734 tests the frame saved by 801cfbc4 at +0x24. */
#include "match/ctx.h"

typedef struct {
    char pad[0x20];
    u32 count;
    s32 enabledFrame;
} Trigger;

void Entity_803301E8_ResetState(Trigger *trigger) {
    trigger->count = 0;
    trigger->enabledFrame = 0;
}
