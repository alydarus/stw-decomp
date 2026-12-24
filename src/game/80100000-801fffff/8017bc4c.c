/* 8017bc4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017bc4c */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0x20]; Character *x20; Character *x24; } O;
typedef struct Cell { char p0[0x100]; Character *first; } Cell;    /* cell of the collision grid, as in 80071d2c */
extern void *sda_m7538;
extern u32 D_8038ca98[];
extern void Grid_GetCellsInRadius(void *, O *, float, Cell **, int, u8 *);
extern void fn_8017c050(O *, Character *);
extern void fn_8017c0e8(O *, Character *);
extern void fn_8017bed0(O *, Cell *);

void fn_8017bc4c(O *o, float *unused) {
    Character *p;
    u8 n;
    Cell *list[9];
    u8 i;
    Grid_GetCellsInRadius(sda_m7538, o, 2.0f, list, 9, &n);
    for (i = 0; i < n; i++) {
        for (p = list[i]->first; p != 0; p = p->link.next) {
            if (p != o->x24) {
                if ((1 << (u8)p->alliance_group) & D_8038ca98[(u8)o->x20->alliance_group]) fn_8017c050(o, p);
                else fn_8017c0e8(o, p);
            }
        }
        fn_8017bed0(o, list[i]);
    }
}
