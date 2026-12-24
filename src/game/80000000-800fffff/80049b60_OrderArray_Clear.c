/* OrderArray_Clear @ 80049b60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Array: pointer and count as in 80049bd8; 8004036c, 80043f54 and 800456fc clear the order queue (+0x534) with it. */
#include "match/ctx.h"
struct Array { void *data; int n; };
void OrderArray_Clear(struct Array *a)
{
    a->data = 0;
    a->n = 0;
}
