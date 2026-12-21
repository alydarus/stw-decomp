/* FlipbookArray_Free @ 80063d40  EXACT GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 800632a0 calls it on +0x170 of 80359ce0, the array 800614dc allocates with the text "flipbooks". */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_80061038(void);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void FlipbookArray_Free(V *t) {
    if (t->data) fn_802c2f6c(t->data, (void *)fn_80061038);
    t->data = 0;
    t->n = 0;
}
