/* CL_8024a568 @ 8024a568  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct E { int idx; int h; unsigned k; } E;
typedef struct L { int cap; int cnt; E *arr; E **items; } L;
extern int D_8047922c;
u8 SpriteEffectsManager_IsValidHandle(int, int);
int SpriteEffectsManager_StartGassed(int, unsigned);
static inline u8 has(L *l, unsigned id) {
    int i;
    for (i = 0; i < l->cnt; i++) {
        unsigned k = l->items[i]->k;
        if (k == id) return 1;
    }
    return 0;
}
int fn_8024a568(L *l, unsigned id) {
    E *e; u8 ok;
    if (l->cnt < l->cap) {
        if (!has(l, id)) {
            e = l->items[l->cnt];
            e->h = SpriteEffectsManager_StartGassed(D_8047922c, id);
            ok = SpriteEffectsManager_IsValidHandle(D_8047922c, e->h);
            if (ok) e->k = id;
            if (ok) { int c = l->cnt; l->cnt = c + 1; return l->items[c]->idx; }
        }
    }
    return -1;
}
