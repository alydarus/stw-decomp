/* 800724c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800724c8 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct N N;
struct N { N *next; int a, b; };
typedef struct { N n[170]; N *head; int x7fc; u32 cnt; int x804; } P;
void fn_800724c8(P *p, int v) {
    u32 i;
    p->head = 0;
    p->x7fc = 0;
    p->cnt = 0xaa;
    p->x804 = v;
    p->head = p->n;
    for (i = 0; i < p->cnt - 1; i++) {
        p->n[i].next = &p->n[i + 1];
    }
    p->n[p->cnt - 1].next = 0;
    p->x7fc = 0;
}
