/* U16Array_free @ 8006fd20  EXACT with GC/2.7 -O4,s -str pool (clone of template t5.cpp @ 8003c878); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: frees the arrays at +0x28 and +0x30 of a grid cell (8006cbc4), which 800701d4 allocates as "collision type indices" and "model indices"
   with U16Array_alloc (800706f4). */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_80268d78(void *);
extern "C" void Free__10SoundArrayFv(V *t) {
    if (t->data) fn_80268d78(t->data);
    t->data = 0;
    t->n = 0;
}
