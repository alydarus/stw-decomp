/* clear_cells @ 8007100c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Name: clears the first character of all 40 x 40 cells; caller Level_Restart; sister Environment_reset_cells. */
/* 40x40 Grid of 0x110-byte Cell structs with Unit *first at +0x100 from siblings 80070cd8_Environment_ctor.cpp and 8007204c_Grid_FindEnemiesInCone.cpp. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Cell {
    char p0[0x100];
    void *first;
    char p104[0xc];
} Cell;
typedef struct Grid {
    Cell cells[0x28][0x28];
} Grid;
void Environment_clear_cell_characters(Grid *p) { u32 i, j; for (i = 0; i < 0x28; i++) for (j = 0; j < 0x28; j++) p->cells[i][j].first = 0; }
