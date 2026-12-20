/* 801a375c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a375c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[4]; int cnt; int used; char *base; char **tab; u32 x14; char q[4]; int x1c; u16 h20; char r[6]; u8 *x28; } O;
extern void fn_801a3ad0(char *);
static inline void tail(O *o, u32 z) {
    u32 j;
    o->x1c = z;
    o->h20 = z;
    for (j = z; j < (o->x14 + 7) >> 3; j++) o->x28[j] = z;
}
void fn_801a375c(O *o) {
    int i;
    int k;
    for (k = 0; k < o->used; k++) {
    }
    for (i = 0; i < o->used; i++) fn_801a3ad0(o->tab[i]);
    for (k = 0; k < o->cnt; k++) o->tab[k] = o->base + k * 0x1a98;
    tail(o, 0);
    o->used = 0;
}
