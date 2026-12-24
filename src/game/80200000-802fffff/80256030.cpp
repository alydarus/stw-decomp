/* 80256030 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1OFiii */
//CPP
#include "match/ctx.h"

extern char D_80361bf8[];
extern "C" int TextManager_GetText(void *, int, int);
struct O_8033d900 {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void s18();
    virtual void s1c();
    int x4, x8, xc, x10;
    O_8033d900(int a, int b, int c);
};
O_8033d900::O_8033d900(int a, int b, int c) {
    x4 = TextManager_GetText(D_80361bf8, b, 0);
    x8 = TextManager_GetText(D_80361bf8, c, 0);
    xc = 0;
    x10 = a;
    s1c();
    s18();
}
