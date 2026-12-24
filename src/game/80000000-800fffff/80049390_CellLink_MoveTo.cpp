/* 80049390 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CellLink_MoveTo */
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
    void Unlink();
};
struct Character {
    char p0[0x610];
    CellLink link;
};
inline void CellLink::Unlink() {
    if (!prev) {
        if (next) {
            cell->first = next;
            next->link.prev = 0;
        } else {
            cell->first = 0;
        }
    } else {
        prev->link.next = next;
        if (next) next->link.prev = prev;
    }
}
extern "C" void CellLink_MoveTo(CellLink *link, Cell *cell) {
    if (link->cell != cell) {
        link->Unlink();
        link->cell = cell;
        link->next = link->cell->first;
        if (link->next) link->next->link.prev = link->self;
        link->cell->first = link->self;
        link->prev = 0;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(CellLink, AT(CellLink, self, Shared_CellLink, self) && AT(CellLink, cell, Shared_CellLink, cell) && AT(CellLink, prev, Shared_CellLink, prev) &&
    AT(CellLink, next, Shared_CellLink, next) && sizeof(CellLink) == sizeof(Shared_CellLink));
SAME_LAYOUT(Character, AT(Character, link, Shared_Character, link));
