/* FUN_800dc484 @ 800dc484  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void __dt__12MenuTextPairFv(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void Free__6ImagesFv(V *t) {
    if (t->data) __destroy_new_array(t->data, (void *)__dt__12MenuTextPairFv);
    t->data = 0;
    t->n = 0;
}
