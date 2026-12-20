/* FUN_8005de24 @ 8005de24  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_8004036c(void);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void fn_8005de24(V *t) {
    if (t->data) fn_802c2f6c(t->data, (void *)fn_8004036c);
    t->data = 0;
    t->n = 0;
}
