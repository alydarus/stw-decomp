/* rm @ 80281b08  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary; same removal body as 80214174 (this lot), plus the float at +0x18 of the element cleared first. */
#include "match/ctx.h"

/* +0x4 live count, +0x8 element array (0x28-byte elements), +0xc list of live elements. */
typedef struct { char p0[0x18]; f32 x18; char p1c[0x28 - 0x1c]; } E_80281b08;
typedef struct {
    char p0[4];
    int x4;
    E_80281b08 *x8;
    E_80281b08 **xc;
} S_80281b08;

void rm(S_80281b08 *s, int h) {
    E_80281b08 *e = &s->x8[h];
    int n;
    int i;

    e->x18 = 0.0f;
    n = s->x4;
    for (i = 0; i < n; i++) {
        if (s->xc[i] == e) {
            s->x4--;
            if (i != s->x4) {
                E_80281b08 *last = s->xc[s->x4];
                s->xc[s->x4] = s->xc[i];
                s->xc[i] = last;
            }
            return;
        }
    }
}
