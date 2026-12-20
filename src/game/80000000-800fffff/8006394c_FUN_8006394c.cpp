/* FUN_8006394c @ 8006394c  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_800641cc(void);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void fn_8006394c(V *t) {
    if (t->data) fn_802c2f6c(t->data, (void *)fn_800641cc);
    t->data = 0;
    t->n = 0;
}
