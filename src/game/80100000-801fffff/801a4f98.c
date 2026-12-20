/* 801a4f98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a4f98 */
#include "match/ctx.h"
typedef struct { char p[4]; int cnt; int used; char q[4]; char *base; char r[4]; char **tab; } O;
extern void fn_801a6aa8(char *);
void fn_801a4f98(O *o) {
    int i;
    int k;
    for (k = 0; k < o->used; k++) {
    }
    for (i = 0; i < o->used; i++) fn_801a6aa8(o->tab[i]);
    for (k = 0; k < o->cnt; k++) o->tab[k] = o->base + k * 0xec;
    o->used = 0;
}
