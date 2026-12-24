/* AmbientSlots_Free @ 8020c4e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Indexed clear into the byte table D_803deaa8 (called from 8006572c, 800e24e0, 800e25a0). */
/* GC 8020c4f0 clears the indexed byte unchecked. GC 8020c4a0 scans 16 slots and 800e24e0/800e25a0 test for -1 before release. */
#include "match/ctx.h"

extern u8 D_803deaa8[16];

void AmbientSlots_Free(s32 idx) {
    D_803deaa8[idx] = 0;
}
