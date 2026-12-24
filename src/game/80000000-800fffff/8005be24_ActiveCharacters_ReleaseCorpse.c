/* 8005be24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_ReleaseCorpse */
#include "match/ctx.h"
typedef short s16;
typedef struct N { char p[0x248]; struct N *next; } N;
typedef struct { char p[0x4a4]; s16 cnt; char q[0x4c4 - 0x4a6]; N *head; N **tail; } O;
extern void fn_8005cf30(O *);
extern void ActiveCharacters_Remove(O *, N *, int);
int ActiveCharacters_ReleaseCorpse(O *o, N *e) {
    int r = 0;
    N **pp;
    N *n;
    fn_8005cf30(o);
    pp = &o->head;
    while ((n = *pp) != 0) {
        if (n == e) {
            if (e->next == 0) o->tail = pp;
            *pp = e->next;
            o->cnt--;
            ActiveCharacters_Remove(o, e, 1);
            r = 1;
            break;
        }
        pp = &n->next;
    }
    if (o->head == 0) o->tail = &o->head;
    return r;
}
