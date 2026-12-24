/* FlipbookPointerArray_Free @ 80063c84  EXACT GC/2.7 -O4,s -str pool (clone of template t5.cpp @ 8003c878); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 800632a0 calls it on +0x178 of 80359ce0, the array 800614dc allocates with the text "thinking flipbooks". */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void Memory_Free(void *);
extern "C" void FlipbookPointerArray_Free(V *t) {
    if (t->data) Memory_Free(t->data);
    t->data = 0;
    t->n = 0;
}
