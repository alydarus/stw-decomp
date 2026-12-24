/* 80244250 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DirtPlumePool_StopAll */
#include "match/ctx.h"
typedef struct { char p[8]; int cnt; int used; char *base; char **tab; } O;
extern void DirtPlumeEffect_Reset(char *);
void DirtPlumePool_StopAll(O *o) {
    int i;
    for (i = 0; i < o->used; i++) DirtPlumeEffect_Reset(o->tab[i]);
    for (i = 0; i < o->cnt; i++) o->tab[i] = o->base + i * 0x2c0;
    o->used = 0;
}
