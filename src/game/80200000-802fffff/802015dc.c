/* 802015dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802015dc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x54]; } E;
typedef struct { char p[0x14]; E e[8]; u8 n; char r[0x328 - 0x2b5]; char x328[4]; } O;
extern void fn_80203088(void *, void *, void *, E *);
void fn_802015dc(O *o, void *a, void *b, void *c) {
    int i;
    for (i = 0; i < o->n; i++) {
        if (i % 2 != 0) {
            fn_80203088(o->x328, a, c, &o->e[i]);
        } else {
            fn_80203088(o->x328, b, c, &o->e[i]);
        }
    }
}
