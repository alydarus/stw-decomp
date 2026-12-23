/* 800f47d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func run__1SFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct OB { char p[0xc]; };
struct O : OB { virtual void v0(); virtual void f0c(int, int); };
struct SB {
    char p0[8];
    int x08, x0c, x10, x14, x18, x1c, x20, x24, x28;
    int x2c, x30, x34, x38, x3c, x40, x44, x48, x4c;
    int x50, x54, x58, x5c, x60, x64, x68, x6c, x70, x74, x78, x7c;
    char p80[0xb0 - 0x80];
    int xb0, xb4;
    O *xb8, *xbc, *xc0, *xc4, *xc8, *xcc;
    int xd0;
    char pd4[0xec - 0xd4];
};
struct Widget : SB {
    virtual void v0();
    virtual u8 f0c();
    virtual u8 f10();
    virtual u8 f14();
    virtual u8 f18();
    virtual u8 f1c();
    void Run();
};
void Widget::Run()
{
    u8 a = 0, b, c, d, e;
    if (xb8 != 0 && f0c()) a = 1;
    b = 0;
    if (xbc != 0 && f10()) b = 1;
    c = 0;
    if (xc0 != 0 && f14()) c = 1;
    d = 0;
    if (xc4 != 0 && f18()) d = 1;
    e = 0;
    if (xc8 != 0 && f1c()) e = 1;
    if (x2c == x44) x38 = 0; else x2c += x38;
    if (x30 == x48) x3c = 0; else x30 += x3c;
    if (x34 == x4c) x40 = 0; else x34 += x40;
    if (x08 == x20) x14 = 0; else x08 += x14;
    if (x0c == x24) x18 = 0; else x0c += x18;
    if (x50 == x70) x60 = 0; else x50 += x60;
    if (x54 == x74) x64 = 0; else x54 += x64;
    if (x58 == x78) x68 = 0; else x58 += x68;
    if (x5c == x7c) x6c = 0; else x5c += x6c;
    if (a && !f0c()) xb8->f0c(xb0, xb4);
    if (b && !f10()) xbc->f0c(xb0, xb4);
    if (c && !f14()) xc0->f0c(xb0, xb4);
    if (d && !f18()) xc4->f0c(xb0, xb4);
    if (e && !f1c()) xc8->f0c(xb0, xb4);
    if (xd0 != 0 && --xd0 == 0) xcc->f0c(xb0, xb4);
}
