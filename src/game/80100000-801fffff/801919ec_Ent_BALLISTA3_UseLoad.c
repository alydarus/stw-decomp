/* Ent_BALLISTA3_UseLoad @ 801919ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018f9b0 starts with D4 loads, consumes one and fills 1a0 from C4. 80191a80 consumes shots then reloads, 80190d94 refills on expiry. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0xd4];
    u32 loadCount;
    u8 padD8[0x1a0 - 0xd8];
    u32 shotsLeft;
    u32 loadsLeft;
} Ballista3;

void Ent_BALLISTA3_UseLoad(Ballista3 *ballista) {
    if (ballista->loadCount) {
        ballista->loadsLeft--;
    }
}
