/* StaticModelArray_Free @ 8006394c  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
/* Name (gama20000, PR 183): 800632a0 passes database +0x18, the array allocated by 800638d4; both use 800641cc. */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void __dt__13Item_800641ccFv(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void StaticModelArray_Free(V *t) {
    if (t->data) __destroy_new_array(t->data, (void *)__dt__13Item_800641ccFv);
    t->data = 0;
    t->n = 0;
}
