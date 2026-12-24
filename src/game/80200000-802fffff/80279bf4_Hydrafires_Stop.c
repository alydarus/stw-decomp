/* Hydrafires_Stop @ 80279bf4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern void *D_8047922c;
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
typedef struct E { int a; int b; int h; int c; } E;
typedef struct L { int p0; int cnt; E *arr; E **items; } L;
void Hydrafires_Stop(L *l, int *ip) {
    E *e = &l->arr[*ip]; int i; E **a; E *t;
    SpriteEffectsManager_StopEffect(D_8047922c, &e->h, 1);
    for (i = 0; i < l->cnt; i++) {
        if (l->items[i] == e) {
            l->cnt--;
            if (i != l->cnt) { a = l->items; t = a[l->cnt]; a[l->cnt] = a[i]; l->items[i] = t; }
            break;
        }
    }
    *ip = -1;
}
