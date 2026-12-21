/* FUN_8027339c @ 8027339c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The first word is the block 802731e8 allocates in gc_morph_targets.cpp and loads from the .gmm file; it is freed
 * here. 802731e8 also writes +8. */
#include "match/ctx.h"

typedef struct MorphTargets {
    void *x0;
    int x4;
    u32 x8;
} MorphTargets;

void fn_80268d78(void *ptr);
M2C_UNK fn_802736cc(int *);

void fn_8027339c(MorphTargets *morph) {
    morph->x8 = 0;
    if (morph->x0 != NULL) {
        fn_80268d78(morph->x0);
        morph->x0 = NULL;
    }
    fn_802736cc(&morph->x4);
}
