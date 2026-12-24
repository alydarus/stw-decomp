/* PadInput_Disable @ 800ff2a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800ee640 calls 800ff250 on the pad reader. The wrappers at 800ff250 and
 * 800ff274 pass its first pointer, which 800ff9bc uses to read the pad number.
 * The pair increments and decrements the counter at +4, with a lower limit of -1. */
#include "match/ctx.h"

struct Pad {
    int *number;
    int count;
};

void PadInput_Disable(struct Pad *pad) {
    if (pad->count > -1) {
        --pad->count;
    }
}
