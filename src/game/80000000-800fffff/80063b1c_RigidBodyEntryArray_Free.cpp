/* RigidBodyEntryArray_Free @ 80063b1c  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
/* Name (gama20000, PR 183): 800632a0 passes database +0x18c; the element destructor 80061268 is the one of 80063aa4. */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void __dt__14RigidBodyEntryFv(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void RigidBodyEntryArray_Free(V *t) {
    if (t->data) __destroy_new_array(t->data, (void *)__dt__14RigidBodyEntryFv);
    t->data = 0;
    t->n = 0;
}
