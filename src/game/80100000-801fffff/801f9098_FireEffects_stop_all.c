/* 801f9098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireEffects_stop_all */
#include "match/ctx.h"
typedef struct { char p[4]; int cnt; int used; char *base; char **tab; } O;
extern void Fire_clear_particles(char *);
void FireEffects_stop_all(O *o) {
    int n = o->used;
    int i;
    for (i = 0; i < n; i++) {
        Fire_clear_particles(o->tab[i]);
        o->used--;
    }
    for (i = 0; i < o->cnt; i++) {
        o->tab[i] = o->base + i * 0x434;
    }
    o->used = 0;
}
