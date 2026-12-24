/* GrabModule_ClearVictim_b @ 8018d5a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018d3fc stores the target pointer at +0xf8 and its id at +0xfc. State changes in 8018d4f4 clear the same pointer. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0xf8];
    void *target;
} O8018d3fc;

void GrabModule_ClearVictim_b(O8018d3fc *obj) {
    obj->target = 0;
}
