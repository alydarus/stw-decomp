/* FUN_80063be0 @ 80063be0  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_800640a4(void);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void fn_80063be0(V *t) {
    if (t->data) fn_802c2f6c(t->data, (void *)fn_800640a4);
    t->data = 0;
    t->n = 0;
}
