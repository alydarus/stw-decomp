/* FUN_802027e4 @ 802027e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802012c4 passes Pattern_2d4. 802027f4 uses +4 for the weapon owner and wraps +0x28
   at eight targets (80202d34..44), also documented at 802035cc. */
#include "match/ctx.h"

typedef struct {
    char pad0[4];
    void *owner;
    void *targets[8];
    u8 nextTarget;
} Pattern_2d4;

void fn_802027e4(Pattern_2d4 *pattern, void *owner) {
    pattern->owner = owner;
    pattern->nextTarget = 0;
}
