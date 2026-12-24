/* WorldSparks_StopSoftly @ 8021d764  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern void *D_8047922c;
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
typedef struct E { char p[0x24]; int h0; int h1; int h2; char q[0x10]; } E;
typedef struct L { int p0; int cnt; E *arr; E **items; } L;
void WorldSparks_StopSoftly(L *l, int *ip) {
    E *e = &l->arr[*ip]; int i; E **a; E *t;
    if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->h0)) SpriteEffectsManager_StopEffect(D_8047922c, &e->h0, 1);
    if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->h1)) SpriteEffectsManager_StopEffect(D_8047922c, &e->h1, 1);
    if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->h2)) SpriteEffectsManager_StopEffect(D_8047922c, &e->h2, 1);
    for (i = 0; i < l->cnt; i++) {
        if (l->items[i] == e) {
            l->cnt--;
            if (i != l->cnt) { a = l->items; t = a[l->cnt]; a[l->cnt] = a[i]; l->items[i] = t; }
            break;
        }
    }
    *ip = -1;
}
