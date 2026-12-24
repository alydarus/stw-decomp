/* RunActionsActionList_DestroyItems @ 800fa520  EXACT with GC/2.7 -O4,s -str pool (clone of template u2.cpp @ 800f8a38) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct E : B { virtual void d0(int); int e; };
struct V { E *data; void *p; int x; int y; unsigned cnt; };
struct V; extern "C" void RunActionsActionList_DestroyItems(V *);
extern "C" void RunActionsActionList_DestroyItems(V *t) {
    while (t->cnt) {
        t->cnt--;
        (t->data + t->cnt)->d0(-1);
    }
    if (t->p) RunActionsActionList_DestroyItems((V *)t->p);
}
