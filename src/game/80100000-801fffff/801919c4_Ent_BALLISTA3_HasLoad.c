/* Ent_BALLISTA3_HasLoad @ 801919c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018f9b0 starts with D4 loads, consumes one and fills 1a0 from C4. 80191a80 consumes shots then reloads, 80190d94 refills on expiry. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0xd4];
    u32 loadCount;
    u8 padD8[0x1a0 - 0xd8];
    u32 shotsLeft;
    u32 loadsLeft;
} Ballista3;

s32 Ent_BALLISTA3_HasLoad(Ballista3 *ballista) {
    s32 available = 0;

    if (ballista->loadsLeft || !ballista->loadCount) {
        available = 1;
    }
    return available;
}
