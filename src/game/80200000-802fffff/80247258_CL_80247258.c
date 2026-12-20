/* CL_80247258 @ 80247258  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct E { u8 flag; char p[3]; float t; char q[8]; unsigned k; } E;
typedef struct L { int cap; int cnt; int p; E **items; } L;
static inline u8 has(L *l, unsigned id) {
    int i;
    for (i = 0; i < l->cnt; i++) {
        unsigned k = l->items[i]->k;
        if (k == id) return 1;
    }
    return 0;
}
void fn_80247258(L *l, unsigned id) {
    E *e;
    if (l->cnt >= l->cap) return;
    if (has(l, id)) return;
    e = l->items[l->cnt];
    e->t = 0.0f;
    e->flag = 0;
    e->k = id;
    l->cnt++;
}
