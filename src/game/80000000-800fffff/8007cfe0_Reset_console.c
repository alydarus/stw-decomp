/* Reset_console @ 8007cfe0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: only calls OSResetSystem (80298da4) with reset 1 (hot reset), code 0, forceMenu 1. */
#include "match/ctx.h"
void OSResetSystem(int reset, u32 resetCode, int forceMenu);

void Reset_console(void) {
    OSResetSystem(1, 0, 1);
}
