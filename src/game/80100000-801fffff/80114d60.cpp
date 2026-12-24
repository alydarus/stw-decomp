/* 80114d60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFv */
//CPP
#include "match/ctx.h"

#pragma exceptions off
struct UNI_STRING { char p[4]; UNI_STRING(); };
extern "C" void *Memory_Alloc(int, char *, char *, int, int);
extern "C" char D_80323258[], D_802fa548[];
struct Base {
    int x0, x4, x8;
    virtual ~Base();                  /* 0x800f5024 */
    virtual void Run(int a, int b);    /* 0x800f4614 */
    Base() { x0 = 0; x4 = 0; x8 = 0; }
};
struct MenuActions : Base {
    UNI_STRING m;
    int *x14;
    int x18, x1c, x20, x24;
    MenuActions();
    virtual ~MenuActions();                     /* 0x800fe290; class table 0x803232b0 */
    virtual void Run(int a, int b);    /* 0x80105ff8 */
};

MenuActions::MenuActions() {
    x18 = 0;
    x1c = 0;
    x20 = 8;
    x24 = 0;
    x14 = (int *)Memory_Alloc((x20 * 4 + 3) & ~3, D_80323258, D_802fa548 + 0x189, 0x38, 4);
}
