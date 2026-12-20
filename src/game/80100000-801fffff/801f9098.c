/* 801f9098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f9098 */
#include "match/ctx.h"
typedef struct { char p[4]; int cnt; int used; char *base; char **tab; } O;
extern void fn_801fa6d4(char *);
void fn_801f9098(O *o) {
    int n = o->used;
    int i;
    for (i = 0; i < n; i++) {
        fn_801fa6d4(o->tab[i]);
        o->used--;
    }
    for (i = 0; i < o->cnt; i++) {
        o->tab[i] = o->base + i * 0x434;
    }
    o->used = 0;
}
