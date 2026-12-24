/* Ent_BALLISTA3_CanFire @ 80191a50  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800389f8 and 80037584 test this before 80191a80 spends a shot and starts the delay. 80190d94 counts the delay down. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x1a0];
    u32 shotsLeft;
    u8 pad1a4[8];
    u32 shotDelay;
} Ballista3;

s32 Ent_BALLISTA3_CanFire(Ballista3 *ballista) {
    s32 ready = 0;

    if (ballista->shotsLeft && !ballista->shotDelay) {
        ready = 1;
    }
    return ready;
}
