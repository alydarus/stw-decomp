/* TransitionActionList_DestroyItems @ 800f8a38  EXACT with GC/2.7 -O4,s -str pool (clone of template u2.cpp @ 800f8a38) */
#include "match/ctx.h"
struct B { int a, b, c; };
struct E : B { virtual void d0(int); int e; };
struct V { E *data; void *p; int x; int y; unsigned cnt; };
struct V; extern "C" void TransitionActionList_DestroyItems(V *);
extern "C" void TransitionActionList_DestroyItems(V *t) {
    while (t->cnt) {
        t->cnt--;
        (t->data + t->cnt)->d0(-1);
    }
    if (t->p) TransitionActionList_DestroyItems((V *)t->p);
}
