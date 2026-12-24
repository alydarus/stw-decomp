/* GridTriggers_Clear_b @ 8006fc94  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: the cell destructor 80070ea8 calls it on its pointer + count pairs, the ones 8006ec58, 8006d39c and 8006dbcc walk by count. */
#include "match/ctx.h"
typedef struct Array {
    void *data;
    u32 count;
} Array;
void GridTriggers_Clear_b(Array *a) {
    a->data = 0;
    a->count = 0;
}
