/* 8005bd60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_MoveCorpseToFront */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct N N;
struct N { char p[0x23a]; u8 pad:4; u8 fl:1; char p23b[0xd]; N *next; };
typedef struct O { char p[0x4c4]; N *head; N **tail; } O;
extern void fn_8005cf30(O *);
void ActiveCharacters_MoveCorpseToFront(O *o, N *x) {
    N *cur;
    N **prev;
    u8 found;
    fn_8005cf30(o);
    prev = &o->head;
    found = 0;
    while ((cur = *prev) != 0) {
        if (cur == x) {
            if (x->next == 0) o->tail = prev;
            *prev = x->next;
            found = 1;
            break;
        }
        prev = &cur->next;
    }
    if (o->head == 0) o->tail = &o->head;
    if (found) {
        x->next = o->head;
        o->head = x;
        x->fl = 1;
        if (o->tail == &o->head) o->tail = &x->next;
    }
}
