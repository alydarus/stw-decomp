/* PriestessSteams_Reset @ 802914a8  EXACT GC/2.7 -O4,s -str pool (worker H4) */
/* Empties a pool (cap, n, items, arr - as in 802907dc): for each item in use whose handle +0x24 is still known to the
   manager sda13_m6a54 (80194268), the handle is released (80194014 with 1); then the count goes to 0. */
#include "match/ctx.h"

typedef struct Item {
    u8 p0[0x24];
    void *handle;
} Item;
typedef struct Pool {
    int cap;
    int n;
    Item *items;
    Item **arr;
} Pool;
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(void *a, void *b);
void SpriteEffectsManager_StopEffect(void *a, void **b, s32 c);

void PriestessSteams_Reset(Pool *s) {
    Item *o;
    s32 i;
    for (i = 0; i < s->n; i++) {
        o = s->arr[i];
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, o->handle)) {
            SpriteEffectsManager_StopEffect(sda13_m6a54, &o->handle, 1);
        }
    }
    s->n = 0;
}
