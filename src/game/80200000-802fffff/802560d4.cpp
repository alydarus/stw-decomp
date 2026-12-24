/* 802560d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1XFiiii */
//CPP
#include "match/ctx.h"

extern char D_80361bf8[];
extern "C" void *TextManager_GetText(void *, int, int);
struct X_8033d900 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void s4();
    virtual void s5();
    void *f4; void *f8; void *fc; int f10;
    X_8033d900(int e, int a, int b, int c);
};
X_8033d900::X_8033d900(int e, int a, int b, int c) {
    f4 = TextManager_GetText(D_80361bf8, a, 0);
    f8 = TextManager_GetText(D_80361bf8, b, 0);
    fc = TextManager_GetText(D_80361bf8, c, 0);
    f10 = e;
    s5();
    s4();
}
