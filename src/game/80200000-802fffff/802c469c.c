/* 802c469c EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c469c */
#include "match/ctx.h"
typedef struct N { struct N *n0; struct N *n4; } N;
void *__sys_alloc(unsigned);
void Block_construct(N *, unsigned);
N *fn_802c469c(N **head, unsigned size) {
    N *n;
    size = (size + 0x1f) & ~7;
    if (size < 0x10000) size = 0x10000;
    n = __sys_alloc(size);
    if (n == 0) return 0;
    Block_construct(n, size);
    if (*head != 0) {
        n->n0 = (*head)->n0;
        n->n0->n4 = n;
        n->n4 = *head;
        (*head)->n0 = n;
        *head = n;
    } else {
        *head = n;
        n->n0 = n;
        n->n4 = n;
    }
    return n;
}
