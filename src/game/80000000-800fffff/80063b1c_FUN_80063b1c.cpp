/* FUN_80063b1c @ 80063b1c  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_80061268(void);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void fn_80063b1c(V *t) {
    if (t->data) fn_802c2f6c(t->data, (void *)fn_80061268);
    t->data = 0;
    t->n = 0;
}
