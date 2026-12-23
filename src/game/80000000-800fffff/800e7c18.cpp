/* 800e7c18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1XFii */
//CPP
#include "match/ctx.h"

typedef signed char s8;
typedef unsigned char u8;
struct Y { virtual void s0(); virtual void s1(); };
struct X_800e7c18 {
    char p0[0xe0]; Y *arr[7]; char pfc[8]; Y *x104; Y *x108; char p10c[0x134 - 0x10c]; int x134, x138;
    void f(int a, int b);
};
void X_800e7c18::f(int a, int b) {
    u8 same = 0;
    s8 i;
    if (x134 == a) {
        if (x138 == b) same = 1;
    }
    if (same) return;
    x134 = a;
    x138 = b;
    x108->s1();
    x104->s1();
    for (i = 0; i < 7; i++) {
        Y *y = arr[i];
        if (y) y->s1();
    }
}
