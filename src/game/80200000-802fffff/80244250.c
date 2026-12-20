/* 80244250 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80244250 */
#include "match/ctx.h"
typedef struct { char p[8]; int cnt; int used; char *base; char **tab; } O;
extern void fn_802446f0(char *);
void fn_80244250(O *o) {
    int i;
    for (i = 0; i < o->used; i++) fn_802446f0(o->tab[i]);
    for (i = 0; i < o->cnt; i++) o->tab[i] = o->base + i * 0x2c0;
    o->used = 0;
}
