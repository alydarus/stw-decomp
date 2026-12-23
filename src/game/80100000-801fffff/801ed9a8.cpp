/* 801ed9a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1TFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern const float sda2_K48d8;
extern char D_80455130[0x40];
extern "C" void Reset__7FallersFv(void *);
extern "C" void fn_801ee280(void *);
extern "C" void fn_801ede70(void *);
extern "C" void init_if_ready_a(void *, int, int);
extern "C" void fn_801ee8cc(void *);
struct T_801ed9a8 {
    char p0[0x18]; short x18; short x1a; u8 x1c; char p1d[7]; char x24[4]; char p28[0xc]; float x34; char p38[0x44]; B8 f7c; char p7d[3]; char x80[4];
    void f();
};
void T_801ed9a8::f() {
    x1c = 0;
    x1a = x18;
    x34 = sda2_K48d8;
    if (f7c.b1) {
        f7c.b1 = 0;
        Reset__7FallersFv(D_80455130);
    }
    fn_801ee280(this);
    fn_801ede70(this);
    init_if_ready_a(x24, 0x4b, 0);
    fn_801ee8cc(x80);
}

