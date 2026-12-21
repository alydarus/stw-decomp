/* EntLoad_TYPE_26_helper1 @ 8027235c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Stores two words; 8026a914 passes the address of an 8-byte pair in the table sda_m7538. */
#include "match/ctx.h"

typedef struct Pair {
    s32 x0;
    s32 x4;
} Pair;

void fn_8027235c(Pair *pair, s32 arg1, s32 arg2) {
    pair->x0 = arg1;
    pair->x4 = arg2;
}
