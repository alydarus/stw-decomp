/* 80260a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80260a80 */
#include "match/ctx.h"
typedef struct { char p[4]; int cnt; int used; char *base; char **tab; } O;
extern void fn_80260e3c(char *);
void fn_80260a80(O *o) {
    int n = o->used;
    int i;
    for (i = 0; i < n; i++) {
        fn_80260e3c(o->tab[i]);
        o->used--;
    }
    for (i = 0; i < o->cnt; i++) {
        o->tab[i] = o->base + i * 0xd4;
    }
    o->used = 0;
}
