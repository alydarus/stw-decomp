/* 801a1c1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a1c1c */
#include "match/ctx.h"
typedef struct { char p[0x5c]; } A;
typedef struct { char p[0x1e0]; } B;
typedef struct { char p[4]; int x4; int x8; int xc; int x10; A *x14; B *x18; A **x1c; B **x20; } O;
extern void fn_801a23e8(A *);
extern void fn_801a2394(B *);
void fn_801a1c1c(O *o) {
    int j;
    int m;
    int i;
    int k;
    for (i = 0; i < o->xc; i++) fn_801a23e8(o->x1c[i]);
    for (k = 0; k < o->x4; k++) o->x1c[k] = &o->x14[k];
    o->xc = 0;
    for (j = 0; j < o->x10; j++) fn_801a2394(o->x20[j]);
    for (m = 0; m < o->x8; m++) o->x20[m] = &o->x18[m];
    o->x10 = 0;
}
