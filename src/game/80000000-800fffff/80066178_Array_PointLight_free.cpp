/* Array_PointLight_free @ 80066178  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
/* Name (gama20000, PR 184): 80065cb4 passes the array allocated as "static point lights" (802ecefa); the elements are destroyed by 80065780. */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void __dt__10PointLightFv(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void Array_PointLight_free(V *t) {
    if (t->data) __destroy_new_array(t->data, (void *)__dt__10PointLightFv);
    t->data = 0;
    t->n = 0;
}
