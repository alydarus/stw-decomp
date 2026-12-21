/* FUN_8014a9a4 @ 8014a9a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014a9ec sets state (+0x38) to 5 or 2. 8014abe8 stores 2 through the same
   pointer and 8014aa84 tests it against 6. See HydraHeads in 80155e18. */
#include "match/ctx.h"

typedef struct HydraHeads {
    char p0[0x38];
    int state;
} HydraHeads;

void fn_8014abe8(HydraHeads *);
void fn_8014aa84(HydraHeads *);

void fn_8014a9a4(HydraHeads *heads)
{
    if (heads->state == 5) {
        heads->state = 2;
        fn_8014abe8(heads);
        fn_8014aa84(heads);
    }
}
