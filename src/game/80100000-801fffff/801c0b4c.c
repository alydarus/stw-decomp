/* 801c0b4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c0b4c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[5]; u8 n; char q[2]; unsigned base; unsigned *tab; } O;
void fn_801c0b4c(O *o, int idx) {
    int i;
    unsigned t;
    for (i = 0; i < o->n; i++) {
        if (o->tab[i] == o->base + idx * 0x9d0) {
            o->n--;
            if (i == o->n) return;
            t = o->tab[o->n];
            o->tab[o->n] = o->tab[i];
            o->tab[i] = t;
            return;
        }
    }
}
