/* Ent_ACT_CIVILIAN_PANIC_ctor @ 80030fd4 EXACT GC/2.7 -O4,s -str pool (gen_entctor; symbol __ct__1D...) */
#include "match/ctx.h"
inline void *operator new(unsigned long, void *p) { return p; }
struct C0 { virtual void f0(); C0() {} };
struct C1 : C0 {
    short a4, a6; int a8, ac; short a10; unsigned char b12a : 1, b12b : 1, b12c : 6; char pad13; int x14;
    virtual void f1();
    C1() { a4 = 0; a6 = 0; a8 = 0; ac = 0; a10 = 0; b12a = 1; b12b = 1; }
};
struct C2 : C1 {
    int x18; unsigned char b1c_a : 1, b1c_b : 1, b1c_c : 1, b1c_d : 5; char pad1d[3];
    virtual void f2();
    C2() { x18 = 30; b1c_a = 1; b1c_c = 0; }
};
struct C3 : C2 {
    int x20, x24, x28; int a2c[6]; short b44[6]; int x50;
    virtual void f3();
    C3() {
        x20 = 0; x24 = 0; x28 = 0; x14 = 0; x50 = 0;
        for (signed char i = 0; i < 6; i++) { a2c[i] = 1; b44[i] = 0; }
    }
};
struct D_80313a10 : C3 {
    char p54[36]; int x78; int x7c; unsigned char b80_7 : 1; unsigned char :7; char p81[3]; int x84;
    virtual void f4();
    D_80313a10();
};
D_80313a10::D_80313a10() { x78 = 0; x7c = 0; b80_7 = 0; x84 = 0; }
