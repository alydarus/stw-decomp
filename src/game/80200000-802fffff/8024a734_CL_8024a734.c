/* CL_8024a734 @ 8024a734  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct E { int idx; int h; unsigned k; } E;
typedef struct L { int p0; int cnt; E *arr; E **items; } L;
extern int D_8047922c;
void SpriteEffectsManager_RemoveEffect(int, int *);
static inline int find(L *l, unsigned id) {
    int i;
    for (i = 0; i < l->cnt; i++) {
        unsigned k = l->items[i]->k;
        if (k == id) return l->items[i]->idx;
    }
    return -1;
}
int fn_8024a734(L *l, unsigned id) {
    int ix = find(l, id);
    E *e;
    if (ix != -1) {
        e = &l->arr[ix];
        SpriteEffectsManager_RemoveEffect(D_8047922c, &e->h);
        e->k = 0;
        return 1;
    }
    return 0;
}
