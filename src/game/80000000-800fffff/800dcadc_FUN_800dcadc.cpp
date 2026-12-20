/* FUN_800dcadc @ 800dcadc  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_8006c8bc(void);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void fn_800dcadc(V *t) {
    if (t->data) fn_802c2f6c(t->data, (void *)fn_8006c8bc);
    t->data = 0;
    t->n = 0;
}
