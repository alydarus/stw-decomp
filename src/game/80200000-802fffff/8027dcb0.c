/* 8027dcb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027dcb0 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { char p[0x14]; int x14; } C;
typedef struct { char p[0x54]; } E;
typedef struct { char p[6]; u16 h6; E *x8; C **xc; char x10[4]; } O;
extern int fn_8027dfa8(C *, int, void *, float);
extern void fn_8027dfec(E *, void *);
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
void fn_8027dcb0(O *o, int a, float f) {
    int i;
    for (i = 0; i < o->h6; i++) {
        if (fn_8027dfa8(o->xc[i], a, o->x10, f) == 0) {
            int k = o->xc[i]->x14;
            fn_8027dfec(&o->x8[k], o->x10);
            rm(o, k, 0);
        }
    }
}
