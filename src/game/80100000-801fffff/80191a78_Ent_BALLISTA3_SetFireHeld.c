/* Ent_BALLISTA3_SetFireHeld @ 80191a78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80037584 passes pad_01_held at 80037688. 80190d94 tests that byte before incrementing the shot count. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x1b2];
    u8 pad01Held;
} Ballista3;

void Ent_BALLISTA3_SetFireHeld(Ballista3 *ballista, u8 held) {
    ballista->pad01Held = held;
}
