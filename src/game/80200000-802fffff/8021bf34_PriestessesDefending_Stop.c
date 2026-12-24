/* PriestessesDefending_Stop @ 8021bf34  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary; same body as 80214174/80219838/8021bf34/8021f370/8023b9e8/8023c538, which differ only in
 * the element size (0x40c here, from the mulli/slwi on the handle). Xbox counterpart of 80219838: 0x0015afb0. */
#include "match/ctx.h"

/* +0x4 live count, +0x8 element array, +0xc list of live elements (swap-with-last removal). */
typedef struct { char p0[0x40c]; } E_8021bf34;
typedef struct {
    char p0[4];
    int x4;
    E_8021bf34 *x8;
    E_8021bf34 **xc;
} S_8021bf34;

void PriestessesDefending_Stop(S_8021bf34 *s, int *h) {
    E_8021bf34 *e = &s->x8[*h];
    int n = s->x4;
    int i;

    for (i = 0; i < n; i++) {
        if (s->xc[i] == e) {
            s->x4--;
            if (i != s->x4) {
                E_8021bf34 *last = s->xc[s->x4];
                s->xc[s->x4] = s->xc[i];
                s->xc[i] = last;
            }
            break;
        }
    }
    *h = -1;
}
