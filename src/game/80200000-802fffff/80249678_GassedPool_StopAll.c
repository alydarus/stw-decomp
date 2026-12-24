/* 80249678 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GassedPool_StopAll */
#include "match/ctx.h"
typedef struct { char p[4]; int cnt; int used; char *base; char **tab; } O;
extern void GassedEffect_Reset(char *);
void GassedPool_StopAll(O *o) {
    int n = o->used;
    int i;
    for (i = 0; i < n; i++) {
        GassedEffect_Reset(o->tab[i]);
        o->used--;
    }
    for (i = 0; i < o->cnt; i++) {
        o->tab[i] = o->base + i * 0x82c;
    }
    o->used = 0;
}
