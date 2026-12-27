/* 8007252c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HitList170_Insert */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef struct N { struct N *next; void *v; float key; } N;
typedef struct { char p[MAX_CHARACTERS * 12]; N *free; N *head; int pad; unsigned max; } O;
int HitList170_Insert(O *o, void *v, float key) {
    N *n = o->free;
    unsigned cnt = 0;
    N *prev = 0;
    N *cur;
    o->free = n->next;
    n->v = v;
    n->key = key;
    cur = o->head;
    if (cur == 0) {
        o->head = n;
        n->next = 0;
    } else {
        while (cur) {
            if (n->key < cur->key) {
                if (prev) { n->next = cur; prev->next = n; }
                else { n->next = cur; o->head = n; }
                return 1;
            }
            if (cnt > o->max) return 0;
            prev = cur;
            cur = cur->next;
            cnt++;
        }
        prev->next = n;
        n->next = 0;
    }
    return 1;
}
