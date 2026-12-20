/* 800e39ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct P { char p0[4]; u8 n4; u8 n5; char p6[2]; char *x8; char **xc; char p10[4]; int x14; u16 x18; char p1a[2]; int x1c; char p20[4]; char *x24; } P;
extern void fn_800e3bf4(char *);
static inline void tail(P *p, int z) {
    int k;
    p->x14 = z;
    k = z;
    p->x18 = z;
    for (; k < (p->x1c + 7) >> 3; k++) p->x24[k] = z;
}
void fn(P *p) {
    u8 i;
    u8 j;
    for (i = 0; i < p->n5; i++) fn_800e3bf4(p->xc[i]);
    for (j = 0; j < p->n4; j++) p->xc[j] = p->x8 + j * 0x5fb0;
    tail(p, 0);
    p->n5 = 0;
}
