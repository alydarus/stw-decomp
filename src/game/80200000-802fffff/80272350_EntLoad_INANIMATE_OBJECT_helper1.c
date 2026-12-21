/* EntLoad_TYPE_30_helper1 @ 80272350  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Stores two words; 8026ab34 passes the address of +0x4c of an entry in the table sda_m7538. */
#include "match/ctx.h"

typedef struct Pair {
    s32 x0;
    s32 x4;
} Pair;

void fn_80272350(Pair *pair, s32 arg1, s32 arg2) {
    pair->x0 = arg1;
    pair->x4 = arg2;
}
