/* FlipbookArray_Free @ 80063d40  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
/* Name (gama20000, PR 183): 800632a0 passes database +0x170, the array allocated by 80063cc8; both use 80061038. */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void __dt__13Item_80061038Fv(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void FlipbookArray_Free(V *t) {
    if (t->data) __destroy_new_array(t->data, (void *)__dt__13Item_80061038Fv);
    t->data = 0;
    t->n = 0;
}
