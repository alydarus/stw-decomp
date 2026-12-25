/* QuickSortItem_Assign @ 8008e24c  EXACT with GC/2.7 -O4,s (variant const) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008d9cc identifies E::operator= and the packed key and weight. 8008e230 copies the same record as two shorts and a float. */
#include "match/ctx.h"

typedef struct {
    s32 key;    /* both halfwords are assigned together */
    f32 weight;
} E;

void __as__13QuickSortItemFRC13QuickSortItem(E *dst, const E *src)
{
    dst->key = src->key;
    dst->weight = src->weight;
}
