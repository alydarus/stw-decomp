/* 8006a260 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006a260 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct P {
    virtual s8 *name();
    virtual void e1();
    virtual void e2();
    virtual void e3();
    virtual void e4();
    virtual void e5();
    virtual void e6();
    virtual void e7();
    virtual void e8();
    virtual void e9();
    virtual void e10();
    virtual void e11();
    virtual void e12();
    virtual void e13();
    virtual void e14();
    virtual void e15();
    virtual void e16();
    virtual void e17();
    virtual void e18();
    virtual void e19();
    virtual void e20();
    virtual void e21();
    virtual void e22();
    virtual void e23();
    virtual void e24();
    virtual void e25();
    virtual void e26();
    virtual void e27();
    virtual void e28();
    virtual void e29();
    virtual void *f30();
};
struct O { char p[0xc]; P **xc; unsigned x10; };
extern "C" void *fn_8006a260(O *o, s8 *nm);
static inline int up(s8 c) {
    u8 r = 0;
    if (c >= 0x41 && c <= 0x5a) r = 1;
    return r;
}
static inline int lc(s8 c) {
    return up(c) ? c + 0x20 : c;
}
static inline int eq(s8 *a, s8 *b) {
    int y = lc(*b);
    int x = lc(*a);
    return x == y;
}
static inline int cmp(s8 *a, s8 *b) {
    while (*a != 0 && (*a == *b || eq(a, b))) {
        a++;
        b++;
    }
    return *b - *a;
}
void *fn_8006a260(O *o, s8 *nm) {
    unsigned i;
    for (i = 0; i < o->x10; i++) {
        if (o->xc[i] == 0) continue;
        if (cmp(nm, o->xc[i]->name()) == 0) return o->xc[i]->f30();
    }
    return 0;
}
