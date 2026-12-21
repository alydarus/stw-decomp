/* FUN_8013ede0 @ 8013ede0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8014172c takes the same Watch pointer and reads its target at +0x3c before the clear here (also 8013ee14). */
#include "match/ctx.h"

typedef struct Watch {
    char p0[0x3c];
    struct Fighter *target;
} Watch;

void fn_8014172c(Watch *);

void fn_8013ede0(Watch *watch) {
    fn_8014172c(watch);
    watch->target = NULL;
}
