/* CharacterBreaths_StopForCharacter @ 80246b3c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct E { int a; int b; int idx; int h; void *k; } E;
typedef struct L { int p0; int cnt; E *arr; E **items; } L;
extern void *D_8047922c;
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
static inline int find(L *l, void *id) {
    int i;
    for (i = 0; i < l->cnt; i++) {
        void *k = l->items[i]->k;
        if (k == id) return l->items[i]->idx;
    }
    return -1;
}
int CharacterBreaths_StopForCharacter(L *l, void *id) {
    int ix = find(l, id);
    E *e;
    if (ix != -1) {
        e = &l->arr[ix];
        if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->h)) SpriteEffectsManager_StopEffect(D_8047922c, &e->h, 1);
        e->k = 0;
        return 1;
    }
    return 0;
}
