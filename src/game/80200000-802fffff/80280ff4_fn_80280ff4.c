/* fn_80280ff4 @ 80280ff4  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol) */
/* Adapted from structural twin 8027a14c (src/game/80200000-802fffff/8027a14c_CL_8027a14c.c). */
#include "match/ctx.h"

typedef struct { u8 pad[0x24]; int x24; u8 pad28[0x10]; } E80280ff4;
typedef struct { int x0; int x4; E80280ff4 *x8; E80280ff4 **xc; } S80280ff4;

extern void *D_8047922c;
extern u8 fn_80194268(void *, int);
extern void fn_80194014(void *, int *, u8);

void fn_80280ff4(S80280ff4 *l, int *ip) {
    E80280ff4 *e = &l->x8[*ip];
    int i;
    E80280ff4 **a;
    E80280ff4 *t;
    if (fn_80194268(D_8047922c, e->x24)) {
        fn_80194014(D_8047922c, &e->x24, 1);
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
