/* EntityArray_free @ 8006b96c  EXACT with GC/2.7 -O4,s -str pool (clone of template t5.cpp @ 8003c878); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: frees the array at +0xc of the entity manager (80066bb4, 80069f20), which 80067368 allocates as "entities". */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_80268d78(void *);
extern "C" void EntityArray_free(V *t) {
    if (t->data) fn_80268d78(t->data);
    t->data = 0;
    t->n = 0;
}
