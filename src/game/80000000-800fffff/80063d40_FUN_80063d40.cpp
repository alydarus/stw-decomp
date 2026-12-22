/* FUN_80063d40 @ 80063d40  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void fn_80061038(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void fn_80063d40(V *t) {
    if (t->data) __destroy_new_array(t->data, (void *)fn_80061038);
    t->data = 0;
    t->n = 0;
}
