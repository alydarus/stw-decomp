/* 801fe414 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801fe414 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { char p[0x14]; int x14; } C;
typedef struct { char p[0x538]; } E;
typedef struct { char p[6]; u16 h6; E *x8; C **xc; } O;
extern int fn_801fe8c4(C *, int *, int, float);
extern void fn_801ff21c(E *);
static inline void rm(O *o, int k, int z) {
    int j = z;
    for (; j < o->h6; j++) {
        if (o->xc[j] == (C *)&o->x8[k]) {
            o->h6--;
            if (j != o->h6) {
                C *t = o->xc[o->h6];
                o->xc[o->h6] = o->xc[j];
                o->xc[j] = t;
            }
            break;
        }
    }
}
void fn_801fe414(O *o, int a, float f) {
    int i;
    int t = 0;
    for (i = 0; i < o->h6; i++) {
        if (fn_801fe8c4(o->xc[i], &t, a, f) == 0) {
            int k = o->xc[i]->x14;
            fn_801ff21c(&o->x8[k]);
            rm(o, k, 0);
        }
    }
}
