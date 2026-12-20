/* 80142e18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80142e18 */
//CPP
#include "match/ctx.h"

/* Names are guesses. 80143060 (same class, clean) tests the same two bits of the object at A+0x310. The out-of-line call
 * 8013039c takes the address of the difference (80142ee4). */
struct C {
    char p0[0x79];
    u8 x79_80 : 1, x79_40 : 1, x79_20 : 1, x79_10 : 1, x79_8 : 1, x79_4 : 1, x79_2 : 1, x79_1 : 1;
    u8 x7a_80 : 1, x7a_40 : 1;
};
struct A {
    char p0[0x310];
    C *x310;
    char p314[0x320 - 0x314];
    f32 x320;
    bool flag() const { return x310->x79_1 || x310->x7a_80; }
};
struct B {
    char p0[0x1c];
    int x1c;
    int x20;
    bool is3() const { return x1c == 3 || x20 == 3; }
};
struct D {
    char p0[0xec];
    B *xec;
    B *get() { if (xec && xec->is3()) return xec; return 0; }
};
struct T {
    char p0[0xc5];
    u8 xc5;
};
extern "C" int fn_8013039c(int *);
struct O {
    char p0[0x28];
    D *x28;
    A *x2c;
    T *x30;
    char p34[0x64 - 0x34];
    u8 x64_80 : 1, x64_40 : 1, x64_20 : 1, x64_10 : 1, x64_8 : 1, x64_4 : 1, x64_2 : 1, x64_1 : 1;
    char p65[0x6c - 0x65];
    s8 x6c;
    bool test(const T *t, s8 k) {
        if (k == 8) return true;
        int v = ((t->xc5 + 4) & 7) - k;
        return fn_8013039c(&v) < 2;
    }
};
extern "C" void fn_80142738(O *, int);
extern "C" u8 fn_80142e18(O *o)
{
    if (o->x64_2) {
        A *a = o->x2c;
        if (o->x2c->flag()) {
            if (o->x28->get()) {
                if (a->x320 < 9.0f) {
                    if (o->test(o->x30, o->x6c)) {
                        fn_80142738(o, 0xc);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
