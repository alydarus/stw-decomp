/* PriestessSteams_Stop @ 80291a18  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol) */
/* Adapted from structural twin 8027a14c (src/game/80200000-802fffff/8027a14c_Flamethrowers_Stop.c). */
#include "match/ctx.h"

typedef struct { u8 pad[0x24]; int handle; u8 pad28[0x10]; } E80291a18;
typedef struct { int x0; int x4; E80291a18 *x8; E80291a18 **xc; } S80291a18;

extern void *D_8047922c;
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_StopEffect(void *, int *, u8);

void PriestessSteams_Stop(S80291a18 *l, int *ip) {
    E80291a18 *e = &l->x8[*ip];
    int i;
    E80291a18 **a;
    E80291a18 *t;
    if (SpriteEffectsManager_IsValidHandle(D_8047922c, e->handle)) {
        SpriteEffectsManager_StopEffect(D_8047922c, &e->handle, 1);
    }
    for (i = 0; i < l->x4; i++) {
        if (l->xc[i] == e) {
            l->x4--;
            if (i != l->x4) {
                a = l->xc;
                t = a[l->x4];
                a[l->x4] = a[i];
                l->xc[i] = t;
            }
            break;
        }
    }
    *ip = -1;
}
