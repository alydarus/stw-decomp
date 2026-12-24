/* OrderArray_Set @ 80049b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Array: pointer and count as in 80049bd8; 80044034 passes the order queue (+0x534) with its entries and count.
   The fourth argument is zero at 8004403c before the call at 80044060. This body ignores it. */
#include "match/ctx.h"
struct Array { void *data; int n; };
void OrderArray_Set(struct Array *a, void *data, int n, int unused)
{
    a->data = data;
    a->n = n;
}
