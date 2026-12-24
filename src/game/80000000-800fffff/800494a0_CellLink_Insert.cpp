/* 800494a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CellLink_Insert */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Character;
struct Cell {
    char p0[0x100];
    Character *first;
};
/* keeps a character in the list of the cell it stands in (callers pass the character's field at 0x610) */
struct CellLink {
    Character *self;
    Cell *cell;
    Character *prev;
    Character *next;
};
struct Character {
    char p0[0x610];
    CellLink link;
};
extern "C" void CellLink_Insert(CellLink *link, Cell *cell) {
    link->cell = cell;
    Character *first = link->cell->first;
    if (first) {
        first->link.prev = link->self;
        link->next = first;
    }
    link->cell->first = link->self;
}
