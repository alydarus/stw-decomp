/* 8027384c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027384c */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { char p[0x204]; int x204; char q[0x218 - 0x208]; int h[0x20]; } E;
typedef struct { char p[4]; int used; u8 x8, x9; char pa[0x10 - 0xa]; E **tab; } O;
extern int sda13_m6a54;
u8 fn_80194268(int, int);
void fn_80193e28(int, int *);
static inline void scan(O *o, int i) {
    int *pe;
    int j;
    E *e = o->tab[i];
    for (j = 0; j < 0x20; j++) {
        pe = (int *)((char *)e->h + j * 4);
        if (!fn_80194268(sda13_m6a54, *pe)) break;
        fn_80193e28(sda13_m6a54, pe);
    }
    e->x204 = 3;
}
void fn_8027384c(O *o) {
    int i;
    for (i = 0; i < o->used; i++) scan(o, i);
    o->x9 = 0;
    o->x8 = 0;
    o->used = 0;
}
