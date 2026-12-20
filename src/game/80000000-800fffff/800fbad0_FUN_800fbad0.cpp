/* FUN_800fbad0 @ 800fbad0  EXACT with GC/2.7 -O4,s -str pool (clone of template u2.cpp @ 800f8a38) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct E : B { virtual void d0(int); int e; };
struct V { E *data; void *p; int x; int y; unsigned cnt; };
struct V; extern "C" void fn_800fbad0(V *);
extern "C" void fn_800fbad0(V *t) {
    while (t->cnt) {
        t->cnt--;
        (t->data + t->cnt)->d0(-1);
    }
    if (t->p) fn_800fbad0((V *)t->p);
}
