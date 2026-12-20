/* 8019acb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8019acb4 */
#include "match/ctx.h"
extern char D_80361bf8[];
typedef struct { char p[0x2038]; int tab[0x22]; } O;
extern void fn_800765fc(void *, int, int);
extern void fn_8019ad28(O *);
void fn_8019acb4(O *o) {
    int i;
    for (i = 0; i < 0x22; i++) {
        if (o->tab[i] != -1) {
            fn_800765fc(D_80361bf8, o->tab[i], 0);
            o->tab[i] = -1;
        }
    }
    fn_8019ad28(o);
}
