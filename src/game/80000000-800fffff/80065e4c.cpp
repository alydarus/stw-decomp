/* 80065e4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1TFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Ent { char p[0x24]; u8 b24; char p25[3]; void *x28; };
struct S16 { char p[16]; };
extern "C" void fn_8020bebc(void *, void *);
struct T {
    Ent *x0; char p4[0xc]; u16 x10; char p12[2]; u8 *x14; char p18[4]; S16 x1c[1];
    void f();
};
void T::f() {
    int j;
    for (j = 0; j < x10; j++) {
        x14[j] = x14[j] + 1;
        Ent *e = (Ent *)((char *)x0 + j * 0x2c);
        S16 *s = &x1c[x14[j]];
        if (e->b24) fn_8020bebc(e->x28, s);
    }
}
