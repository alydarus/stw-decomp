/* 80017290 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFiPvf */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" float sda2_m7eb8;
struct Base_80311958 {
    u16 h0;
    char p2[2];
    int x4;
    int x8;
    virtual ~Base_80311958();    /* first slot of every class table of this family */
    Base_80311958(int a) {
        h0 = __rlwimi(h0, 0, 13, 18, 18);
        h0 = __rlwimi(h0, 0, 12, 19, 19);
        h0 = __rlwimi(h0, 1, 11, 20, 20);
        h0 = __rlwimi(h0, 0, 10, 21, 21);
        h0 = __rlwimi(h0, 0, 4, 27, 27);
        x4 = a;
        x8 = 5;
    }
};
struct D_803118b8 : Base_80311958 {
    float f10;
    char p14[8];
    u8 b1c;
    D_803118b8(int a, void *b, float f);
    virtual ~D_803118b8();    /* 0x80017db0; class table 0x803118b8 */

};
extern "C" void fn_80017338(D_803118b8 *, void *, float);
D_803118b8::D_803118b8(int a, void *b, float f) : Base_80311958(a) {
    float c;
    f10 = f;
    c = sda2_m7eb8;
    b1c = 1;
    fn_80017338(this, b, c);
}
