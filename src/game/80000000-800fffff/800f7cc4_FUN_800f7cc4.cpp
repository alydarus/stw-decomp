/* FUN_800f7cc4 @ 800f7cc4  EXACT with GC/2.7 -O4,s -str pool (clone of template t6.cpp @ 800f78ec) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct E : B { virtual void d0(int); };
struct V { E *data; void *p; int x; int y; unsigned cnt; };
struct V; extern "C" void fn_800f7cc4(V *);
extern "C" void fn_800f7cc4(V *t) {
    while (t->cnt) {
        t->cnt--;
        (t->data + t->cnt)->d0(-1);
    }
    if (t->p) fn_800f7cc4((V *)t->p);
}
