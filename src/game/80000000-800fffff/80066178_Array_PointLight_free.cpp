/* Array_PointLight_free @ 80066178  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: the only caller 80065ca0 passes the array of static point lights; 802c2f6c destroys the elements with 80065780, the destructor of PointLight.
 * Opposite of 80066100. */
#include "match/ctx.h"
struct PointLightArray { void *data; int n; };
extern "C" void fn_80065780(void);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void Array_PointLight_free(PointLightArray *t) {
    if (t->data) fn_802c2f6c(t->data, (void *)fn_80065780);
    t->data = 0;
    t->n = 0;
}
