/* Tactics_ClearMullerCounts @ 800a03f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* health_generated.h names the counters and reserved2c. GC 800a1a74 stores the float parameter at +0x2c, and 800a0288 clears the same three fields. */
#include "match/ctx.h"
struct Health {
    char p0[0x2c];
    f32 reserved2c;
    u8 muller_count_a;
    u8 muller_count_b;
};

void Tactics_ClearMullerCounts(struct Health *health)
{
    health->muller_count_a = 0;
    health->muller_count_b = 0;
    health->reserved2c = 0.0f;
}
