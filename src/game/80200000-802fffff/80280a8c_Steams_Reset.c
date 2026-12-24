/* Steams_Reset @ 80280a8c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) decl order e first */
/* Empties the 0x38-byte item pool of 802809d8 (cap +0, n +4, items +8, arr +0xc), releasing the handle +0x24 of each
   live item first (80194268 / 80194014 on the object at sda13_m6a54). */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
/* 0x38-byte item: 80280f9c fills it, 80280d0c runs it (x28 counted down, x2c the lifetime, x30 the owner, x34 the kind),
   80280ff4 releases its handle x24 */
typedef struct E { V4 x0; V4 x10; int x20; int x24; f32 x28; f32 x2c; void *x30; int x34; } E;
typedef struct S { int cap; int n; E *items; E **arr; } S;
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);

void Steams_Reset(S *p) {
    E *e; int i;
    for (i = 0; i < p->n; i++) {
        e = p->arr[i];
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e->x24) != 0) {
            SpriteEffectsManager_StopEffect(sda13_m6a54, &e->x24, 1);
        }
    }
    p->n = 0;
}
