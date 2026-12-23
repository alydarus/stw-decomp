/* 800f5024 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__6ActionFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);    /* 0x800f4614 */
    void operator delete(void *p) { fn_800f43c4(p); }
};
Action::~Action() {}
