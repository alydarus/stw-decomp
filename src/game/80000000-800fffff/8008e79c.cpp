/* 8008e79c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008e79c */
//CPP
#include "match/ctx.h"

extern "C" char D_8031af88[], D_8031af7c[], D_8031af70[], D_8031af64[], D_8031af58[], D_80316c4c[];
extern "C" void fn_8008e8ec(void *);

struct O {
    char p0[0x2c]; char *a[5]; float f40, f44, f48; unsigned char b4c, b4d; char p4e[2]; char *x50;
};
extern "C" O *fn_8008e79c(O *o) {
    float a;
    float b;
    fn_8008e8ec(o);
    o->a[0] = D_8031af88;
    o->a[1] = D_8031af7c;
    o->a[2] = D_8031af70;
    o->a[3] = D_8031af64;
    o->a[4] = D_8031af58;
    o->x50 = D_80316c4c;
    o->a[0] = D_80316c4c + 8;
    o->a[1] = D_80316c4c + 0x14;
    o->a[2] = D_80316c4c + 0x20;
    o->a[3] = D_80316c4c + 0x2c;
    o->a[4] = D_80316c4c + 0x38;
    a = (0.5f);
    b = (1.86f);
    o->f40 = a;
    o->f44 = b;
    o->f48 = a;
    o->b4c = 0;
    o->b4d = 0;
    return o;
}
