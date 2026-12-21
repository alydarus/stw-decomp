/* PlaneArray_free @ 8006fcd4  EXACT with GC/2.7 -O4,s -str pool (clone of template u6.cpp @ 80063a0c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: frees the array at +0x38 of a grid cell (8006cbc4), which 800701d4 allocates as "planes" with PlaneArray_alloc (80070680). */
#include "match/ctx.h"
struct V { char *data; int n; };
extern "C" void fn_80268d78(void *);
static inline void del(char *p) { if (p) fn_80268d78(p - 0x10); }
extern "C" void PlaneArray_free(V *t) {
    if (t->data) { del(t->data); }
    t->data = 0;
    t->n = 0;
}
