/* WaypointIndexBlock_Free @ 80072e44  EXACT with GC/2.7 -O4,s -str pool (clone of template u6.cpp @ 80063a0c) */
#include "match/ctx.h"
struct V { char *data; int n; };
extern "C" void fn_80268d78(void *);
static inline void del(char *p) { if (p) fn_80268d78(p - 0x10); }
extern "C" void WaypointIndexBlock_Free(V *t) {
    if (t->data) { del(t->data); }
    t->data = 0;
    t->n = 0;
}
