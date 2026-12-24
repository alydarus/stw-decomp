/* 8017bc4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017bc4c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct P { char p[0x100]; struct P *x100; char q[0x232 - 0x104]; signed char b232; char r[0x61c - 0x233]; struct P *x61c; } P;
typedef struct { char p[0x20]; P *x20; P *x24; } O;
extern void *sda_m7538;
extern u32 D_8038ca98[];
extern void Grid_GetCellsInRadius(void *, O *, float, P **, int, u8 *);
extern void fn_8017c050(O *, P *);
extern void fn_8017c0e8(O *, P *);
extern void fn_8017bed0(O *, P *);

void fn_8017bc4c(O *o, float *unused) {
    P *p;
    u8 n;
    P *list[9];
    u8 i;
    Grid_GetCellsInRadius(sda_m7538, o, 2.0f, list, 9, &n);
    for (i = 0; i < n; i++) {
        for (p = list[i]->x100; p != 0; p = p->x61c) {
            if (p != o->x24) {
                if ((1 << (u8)p->b232) & D_8038ca98[(u8)o->x20->b232]) fn_8017c050(o, p);
                else fn_8017c0e8(o, p);
            }
        }
        fn_8017bed0(o, list[i]);
    }
}
