/* StaticModelArray_Free @ 8006394c  EXACT GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: frees the array of 800638d4, allocated with the text "static models"; same element destructor 800641cc. */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_800641cc(void);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void StaticModelArray_Free(V *t) {
    if (t->data) fn_802c2f6c(t->data, (void *)fn_800641cc);
    t->data = 0;
    t->n = 0;
}
