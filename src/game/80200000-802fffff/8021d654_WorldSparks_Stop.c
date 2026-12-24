/* WorldSparks_Stop @ 8021d654  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern void *D_8047922c;
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_RemoveEffect(void *, int *);
typedef struct E { char p[0x24]; int h0; int h1; int h2; char q[0x10]; } E;
typedef struct L { int p0; int cnt; E *arr; E **items; } L;
void WorldSparks_Stop(L *l, int *ip) {
    E *e = &l->arr[*ip]; int i; E **a; E *t;
    if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->h0)) SpriteEffectsManager_RemoveEffect(D_8047922c, &e->h0);
    if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->h1)) SpriteEffectsManager_RemoveEffect(D_8047922c, &e->h1);
    if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->h2)) SpriteEffectsManager_RemoveEffect(D_8047922c, &e->h2);
    for (i = 0; i < l->cnt; i++) {
        if (l->items[i] == e) {
            l->cnt--;
            if (i != l->cnt) { a = l->items; t = a[l->cnt]; a[l->cnt] = a[i]; l->items[i] = t; }
            break;
        }
    }
    *ip = -1;
}
