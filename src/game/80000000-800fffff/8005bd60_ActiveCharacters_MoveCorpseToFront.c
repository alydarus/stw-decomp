/* 8005bd60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_MoveCorpseToFront */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Character Character;
typedef struct O { char p[POOL_AT(0x4c4)]; Character *head; Character **tail; } O;
extern void ActiveCharacters_CheckCorpseList_stub(O *);
void ActiveCharacters_MoveCorpseToFront(O *o, Character *x) {
    Character *cur;
    Character **prev;
    u8 found;
    ActiveCharacters_CheckCorpseList_stub(o);
    prev = &o->head;
    found = 0;
    while ((cur = *prev) != 0) {
        if (cur == x) {
            if (x->next_corpse == 0) o->tail = prev;
            *prev = x->next_corpse;
            found = 1;
            break;
        }
        prev = &cur->next_corpse;
    }
    if (o->head == 0) o->tail = &o->head;
    if (found) {
        x->next_corpse = o->head;
        o->head = x;
        x->flags23a.b4 = 1;
        if (o->tail == &o->head) o->tail = &x->next_corpse;
    }
}
