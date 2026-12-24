/* 8019f774 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballPool_StopAll */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[4]; u32 cnt; u32 used; char *base; char **tab; } O;
extern void FireballEffect_ReleaseAllSprites(char *);
void FireballPool_StopAll(O *o) {
    u32 i;
    u32 k;
    for (k = 0; k < o->used; k++) {
    }
    for (i = 0; i < o->used; i++) FireballEffect_ReleaseAllSprites(o->tab[i]);
    for (k = 0; k < o->cnt; k++) o->tab[k] = o->base + k * 0x374;
    o->used = 0;
}
