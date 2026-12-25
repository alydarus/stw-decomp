/* UnusedMenuList_dtor @ 800fd314  EXACT with GC/2.7 -O4,s -str pool (clone of template t2.cpp @ 800f6e64) */
/* the list at +0x390 of the MenuScreen, between the NumberWidget and the IfAction list; the same code as 800fd180 for items of
   0x10 bytes. Only the constructor 800f3ac8 and the destructor 800f3fa0 touch it, so what it was meant to hold is not known. */
#include "match/ctx.h"
struct V { void *data; struct V *p; };
extern "C" void UnusedMenuList_DestroyItems(V *);
extern "C" void UnusedMenuList_FreeData(V *, void *);
extern "C" V *UnusedMenuList_dtor(V *t, short f);
extern "C" V *UnusedMenuList_dtor(V *t, short f) {
    if (t) {
        UnusedMenuList_DestroyItems(t);
        if (t->p) UnusedMenuList_dtor(t->p, 1);
        UnusedMenuList_FreeData(t, t->data);
        if (f > 0) operator delete(t);
    }
    return t;
}
