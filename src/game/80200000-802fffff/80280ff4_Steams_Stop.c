/* Steams_Stop @ 80280ff4  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8028100c..8028101c uses the supplied index at stride 0x38 without a bounds check.
 * GC 80280b08 initializes 0x38-byte items (+0x20 index, +0x24 set to -1). GC 80194268 checks the effect handle and 80194014 releases it. */
/* Adapted from structural twin 8027a14c (src/game/80200000-802fffff/8027a14c_Flamethrowers_Stop.c). */
#include "match/ctx.h"

typedef struct { u8 pad[0x24]; int handle; u8 pad28[0x10]; } Item;
typedef struct { int capacity; int used; Item *items; Item **arr; } Pool;

extern void *D_8047922c;
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_StopEffect(void *, int *, u8);

void Steams_Stop(Pool *l, int *index) {
    Item *e = &l->items[*index];
    int i;
    Item **a;
    Item *t;
    if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->handle)) {
        SpriteEffectsManager_StopEffect(D_8047922c, &e->handle, 1);
    }
    for (i = 0; i < l->used; i++) {
        if (l->arr[i] == e) {
            l->used--;
            if (i != l->used) {
                a = l->arr;
                t = a[l->used];
                a[l->used] = a[i];
                l->arr[i] = t;
            }
            break;
        }
    }
    *index = -1;
}
