/* 8027cad8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027cad8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { int a, b, c, d; } V4i;
typedef struct { V4i *x0; char p[2]; u16 h6; } X;
typedef struct { char p[0x34]; X *x34; void *x38; } E;
typedef struct { char p[6]; u16 n; char p8[4]; E **tab; } O;
extern u8 fn_8027d200(E *, void *, void *, float);
void fn_8027cad8(O *o, void *a, float f) {
    int i;
    for (i = 0; i < o->n; i++) {
        if (!fn_8027d200(o->tab[i], a, o->tab[i]->x38, f)) {
            X *x;
            o->n--;
            x = o->tab[i]->x34;
            x->x0[x->h6].d = -1;
            if (o->n != i) {
                E *tmp = o->tab[o->n];
                o->tab[o->n] = o->tab[i];
                o->tab[i] = tmp;
            }
        }
    }
}
