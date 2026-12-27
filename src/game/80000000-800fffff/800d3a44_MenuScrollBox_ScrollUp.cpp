/* 800d3a44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScrollUp__13MenuScrollBoxFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct MenuScrollBox {
    virtual void v0(void *);
    virtual void v1();
    char p[0x2c - 4]; u8 x2c; char p2d[3]; char x30[4];
    bool CanLeaveUp();
};
bool MenuScrollBox::CanLeaveUp() {
    if (x2c == 0) return true;
    v1();
    x2c--;
    v0(x30);
    return false;
}
