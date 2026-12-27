/* GridElement_reset @ 8006cb8c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: cell (80044474, 80049390: cell of the 40 x 40 grid). */
#include "match/ctx.h"
/* one of the 0x110-byte cells of the 40 x 40 grid (80042258, 80070cd8) */
typedef struct Cell {
    char p0[0x40];
    s8 unread_40;
    char p41[0x100 - 0x41];
    s32 first_character;
    char p104[0x10c - 0x104];
    s8 light_count;
} Cell;
void GridElement_reset(Cell *cell) {
    cell->light_count = 0;
    cell->first_character = 0;
    cell->unread_40 = 0;
}
