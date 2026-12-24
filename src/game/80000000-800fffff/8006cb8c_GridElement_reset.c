/* GridElement_reset @ 8006cb8c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: cell (80044474, 80049390: cell of the 40 x 40 grid). */
#include "match/ctx.h"
/* one of the 0x110-byte cells of the 40 x 40 grid (80042258, 80070cd8) */
typedef struct Cell {
    char p0[0x40];
    s8 x40;
    char p41[0x100 - 0x41];
    s32 x100;
    char p104[0x10c - 0x104];
    s8 x10c;
} Cell;
void GridElement_reset(Cell *cell) {
    cell->x10c = 0;
    cell->x100 = 0;
    cell->x40 = 0;
}
