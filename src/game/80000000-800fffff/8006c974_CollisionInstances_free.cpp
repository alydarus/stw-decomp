/* CollisionInstances_free @ 8006c974  EXACT with GC/2.7 -O4,s -str pool (clone of template t5.cpp @ 8003c878); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: frees the array at +0 of CollisionModel (8006c8bc), which 8006c124 allocates as "collision instances". */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void Memory_Free(void *);
extern "C" void CollisionInstances_free(V *t) {
    if (t->data) Memory_Free(t->data);
    t->data = 0;
    t->n = 0;
}
