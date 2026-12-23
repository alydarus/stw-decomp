/* 8027e730 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027e730 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { char p[0x1114]; int h[0x20]; } E;
typedef struct { char p[4]; int used; char p8[4]; E **tab; } O;
extern int sda13_m6a54;
u8 neg_minus_one(int, int);
void fn_80193e28(int, int *);
static inline void scan(O *o, int i) {
    int *pe;
    int j;
    E *e = o->tab[i];
    for (j = 0; j < 0x20; j++) {
        pe = (int *)((char *)e->h + j * 4);
        if (!neg_minus_one(sda13_m6a54, *pe)) return;
        fn_80193e28(sda13_m6a54, pe);
    }
}
void fn_8027e730(O *o) {
    int i;
    for (i = 0; i < o->used; i++) scan(o, i);
    o->used = 0;
}
