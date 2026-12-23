/* 802766a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802766a0 */
#include "match/ctx.h"
typedef struct { int a, b, c, d; } R;
typedef struct { R r[1]; } E;
typedef struct { int a; int n; int k; E **list; } O;
void __ct__7SlotSetFiPP4Slot(O *o, int a, E **list) {
    E *e;
    int i;
    o->a = a;
    o->list = list;
    o->n = 0;
    o->k = 0;
    while ((e = o->list[o->k]) != 0) {
        for (i = 0; e->r[i].d != -1; i++) {
            o->n++;
        }
        o->k++;
    }
}
