/* 8017bc4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NegPickupShot_test_hits */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0x20]; Character *shooter; Character *target; } O;
extern void *sda_m7538;
extern u32 D_8038ca98[];
typedef struct Cell { char p[0x100]; Character *first; } Cell;    /* cell of the collision grid, as in 80071d2c */
extern void Grid_GetCellsInRadius(void *, O *, float, Cell **, int, u8 *);
extern void NegPickupShot_test_enemy(O *, Character *);
extern void NegPickupShot_test_bystander(O *, Character *);
extern void NegPickupShot_test_wall(O *, Cell *);

void NegPickupShot_test_hits(O *o, float *unused) {
    Character *p;
    u8 n;
    Cell *list[9];
    u8 i;
    Grid_GetCellsInRadius(sda_m7538, o, 2.0f, list, 9, &n);
    for (i = 0; i < n; i++) {
        for (p = list[i]->first; p != 0; p = p->link.next) {
            if (p != o->target) {
                if ((1 << (u8)p->alliance_group) & D_8038ca98[(u8)o->shooter->alliance_group]) NegPickupShot_test_enemy(o, p);
                else NegPickupShot_test_bystander(o, p);
            }
        }
        NegPickupShot_test_wall(o, list[i]);
    }
}
