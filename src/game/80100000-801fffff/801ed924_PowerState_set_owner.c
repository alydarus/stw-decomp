/* PowerState_set_owner @ 801ed924  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80044474 passes a PowerState and its Character here. GC 801ee32c reads +0x20 as owner. */
#include "match/ctx.h"

typedef struct PowerState {
    char p0[0x20];
    struct Character *owner;
} PowerState;

void PowerState_set_owner(PowerState *power, struct Character *owner) {
    power->owner = owner;
}
