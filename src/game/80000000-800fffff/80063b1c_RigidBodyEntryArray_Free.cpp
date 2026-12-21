/* RigidBodyEntryArray_Free @ 80063b1c  EXACT GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 800632a0 calls it on +0x18c of 80359ce0, the table that 800da324 uses to size "rigid body animations". */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_80061268(void);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void RigidBodyEntryArray_Free(V *t) {
    if (t->data) fn_802c2f6c(t->data, (void *)fn_80061268);
    t->data = 0;
    t->n = 0;
}
