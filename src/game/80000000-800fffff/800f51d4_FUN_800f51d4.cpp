/* 800f51d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Action_80322ee4Fv */
//CPP
#include "match/ctx.h"

/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();                /* 0x800f5024 */
    virtual void Run(int a, int b);    /* 0x800f4614 */
    void operator delete(void *);    /* 0x800f43c4 */
};
struct Condition {
    virtual ~Condition();
};
struct Action_80322ee4 : Action {
    char name[0x80];
    Condition *condition;
    virtual ~Action_80322ee4();
    virtual void Run(int a, int b);    /* 0x800f3690 */

};
Action_80322ee4::~Action_80322ee4() {
    if (condition) {
        delete condition;
        condition = 0;
    }
}
