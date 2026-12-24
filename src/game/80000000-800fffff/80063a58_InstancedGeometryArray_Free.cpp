/* InstancedGeometryArray_Free @ 80063a58  EXACT GC/2.7 -O4,s -str pool (clone of template u6.cpp @ 80063a0c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 800632a0 calls it on the array at +0x1b4 of 80359ce0, which 80061e04 allocates with 80063ec4 for the records of MODELS.INS. */
#include "match/ctx.h"
struct V { char *data; int n; };
extern "C" void Memory_Free(void *);
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
extern "C" void InstancedGeometryArray_Free(V *t) {
    if (t->data) { del(t->data); }
    t->data = 0;
    t->n = 0;
}
