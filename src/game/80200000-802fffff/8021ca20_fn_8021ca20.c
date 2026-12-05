/* fn_8021ca20 @ 8021ca20  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; names reset to offsets/addresses: Claude Sonnet 5.5; review and fixes: GPT-6.1 Sol) */
/* Adapted from structural twin 8027a14c (src/game/80200000-802fffff/8027a14c_CL_8027a14c.c). */
#include "match/ctx.h"

typedef struct { u8 pad[0x14]; int x14; u8 pad18[0xc]; } E8021ca20;
typedef struct { int x0; int x4; E8021ca20 *x8; E8021ca20 **xc; } S8021ca20;

extern void *D_8047922c;
extern u8 fn_80194268(void *, int);
extern void fn_80193e28(void *, int *);

void fn_8021ca20(S8021ca20 *l, int *ip) {
    E8021ca20 *e = &l->x8[*ip];
    int i;
    E8021ca20 **a;
    E8021ca20 *t;
    if (fn_80194268(D_8047922c, e->x14)) {
        fn_80193e28(D_8047922c, &e->x14);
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
