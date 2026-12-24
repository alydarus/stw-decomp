/* Character_NotifyAllianceChanging @ 80045dd4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The word at +0x614 is the cell of the CellLink at +0x610 (80049390, 800494a0; 80044474 fills it from the 40 x 40 grid).
   8006f934 walks the trigger boxes of that 0x110-byte cell. */
#include "match/ctx.h"
struct Cell;
struct CellLink { struct Character *self; struct Cell *cell; struct Character *prev; struct Character *next; };
struct Character { char p0[0x610]; struct CellLink link; };
void GridElement_alliance_changing(struct Cell *, struct Character *, int, int);

void Character_NotifyAllianceChanging(struct Character *c, int a, int b)
{
    GridElement_alliance_changing(c->link.cell, c, a, b);
}
