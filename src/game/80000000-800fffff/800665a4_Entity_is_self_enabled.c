/* Entity_is_self_enabled @ 800665a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * reads the bit that Entity_set_enabled (80066724) stores, without asking the parents as 80066434 does. */
#include "match/ctx.h"

typedef struct Entity {
    char p0[0x12];
    u8 enabled : 1;
} Entity;

s32 Entity_is_self_enabled(const Entity *e) {
    return e->enabled;
}
