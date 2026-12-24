/* 80260a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFirePool_StopAll */
#include "match/ctx.h"
typedef struct { char p[4]; int cnt; int used; char *base; char **tab; } O;
extern void AresFireEffect_ReleaseSprites(char *);
void AresFirePool_StopAll(O *o) {
    int n = o->used;
    int i;
    for (i = 0; i < n; i++) {
        AresFireEffect_ReleaseSprites(o->tab[i]);
        o->used--;
    }
    for (i = 0; i < o->cnt; i++) {
        o->tab[i] = o->base + i * 0xd4;
    }
    o->used = 0;
}
