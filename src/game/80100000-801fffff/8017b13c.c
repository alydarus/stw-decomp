/* 8017b13c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct E { char p[0xb0]; u8 b0; char pad[0x13c - 0xb1]; } E;
typedef struct O { char p[0x20]; E **x20; unsigned x24; char *x28; unsigned x2c; } O;
extern u8 fn_80066434(E *);
extern void fn_801794b4(E *);
void fn(O *o) {
    unsigned i;
    for (i = 0; i < o->x24; i++) {
        E *e = o->x20[i];
        if (e != 0 && e->b0 == 0) {
            if (fn_80066434(e)) fn_801794b4(o->x20[i]);
        }
    }
    for (i = 0; i < o->x2c; i++) {
        if (fn_80066434((E *)(o->x28 + i * 0x13c))) {
            E *p = (E *)(o->x28 + i * 0x13c);
            if (p->b0 == 0) fn_801794b4(p);
        }
    }
}
