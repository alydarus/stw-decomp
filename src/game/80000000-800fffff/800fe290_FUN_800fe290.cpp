/* 800fe290 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Action_803232b0Fv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
struct ActionList {
    int x0[5];
    ~ActionList();    /* 0x80100060 */
};
/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();                /* 0x800f5024 */
    virtual void Run(int a, int b);
    void operator delete(void *p) { fn_800f43c4(p); }
};
struct Action_803232b0 : Action {
    UNI_STRING name;
    ActionList actions;
    virtual ~Action_803232b0();
    virtual void Run(int a, int b);    /* 0x80105ff8 */

};
Action_803232b0::~Action_803232b0() {}
