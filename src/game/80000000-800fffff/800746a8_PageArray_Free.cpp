/* PageArray_Free @ 800746a8  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void __dt__13Page_80074914Fv(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void Free__9PageArrayFv(V *t) {
    if (t->data) __destroy_new_array(t->data, (void *)__dt__13Page_80074914Fv);
    t->data = 0;
    t->n = 0;
}
