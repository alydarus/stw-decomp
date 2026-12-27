/* 8005be24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_ReleaseCorpse */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
typedef short s16;
typedef struct { char p[POOL_AT(0x4a4)]; s16 cnt; char q[0x4c4 - 0x4a6]; Character *head; Character **tail; } O;
extern void ActiveCharacters_CheckCorpseList_stub(O *);
extern void ActiveCharacters_Remove(O *, Character *, int);
int ActiveCharacters_ReleaseCorpse(O *o, Character *e) {
    int r = 0;
    Character **pp;
    Character *n;
    ActiveCharacters_CheckCorpseList_stub(o);
    pp = &o->head;
    while ((n = *pp) != 0) {
        if (n == e) {
            if (e->next_corpse == 0) o->tail = pp;
            *pp = e->next_corpse;
            o->cnt--;
            ActiveCharacters_Remove(o, e, 1);
            r = 1;
            break;
        }
        pp = &n->next_corpse;
    }
    if (o->head == 0) o->tail = &o->head;
    return r;
}
