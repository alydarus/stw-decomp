/* 8027575c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct P { char p[0x204]; unsigned x204; char p208[8]; int x210; char p214[4]; unsigned x218[32]; char pad[0x2c0 - 0x298]; } P;
typedef struct K { char p[0x204]; unsigned x204; char p208[8]; int x210; } K;
typedef struct O { char p0[4]; int x4; char p8[4]; P *xc; K **x10; } O;
extern char *sda_m6a54;
extern u8 fn_80194268(char *, unsigned);
extern void fn_80193e28(char *, unsigned *);
static inline int find(O *o, unsigned key) {
    int i;
    for (i = 0; i < o->x4; i++) {
        K *k = o->x10[i];
        if (k->x204 == key) return k->x210;
    }
    return -1;
}
int fn(O *o, unsigned key) {
    int idx;
    int off;
    int j;
    P *p;
    idx = find(o, key);
    if (idx != -1) {
        p = o->xc + idx;
        j = 0;
        off = 0;
        for (; j < 0x20; j++) {
            char *q = (char *)p + off;
            unsigned v = *(unsigned *)(q += 0x218);
            if (!fn_80194268(sda_m6a54, v)) break;
            fn_80193e28(sda_m6a54, (unsigned *)q);
            off += 4;
        }
        p->x204 = 3;
        return 1;
    }
    return 0;
}
