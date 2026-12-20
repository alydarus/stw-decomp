/* 8014accc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014accc */
#include "match/ctx.h"
typedef unsigned char u8; typedef signed char s8;
typedef struct { char p[0x58]; int x58; } E;
typedef struct { char p[0x20e]; u8 n; char q[0x2e3 - 0x20f]; u8 b2e3; char r[0x30c - 0x2e4]; E *e[0x20]; } O;
extern void fn_8014ccc4(E *, int);
void fn_8014accc(O *o, s8 idx) {
    unsigned i;
    fn_8014ccc4(o->e[idx], 0x12);
    for (i = 0; i < o->n; i++) {
        if (o->e[i]->x58 == 6) fn_8014ccc4(o->e[i], 1);
    }
    if (o->b2e3) {
        E *e = *(E **)((char *)o + 0x34c);
        if (e->x58 == 6) fn_8014ccc4(e, 1);
    }
}
