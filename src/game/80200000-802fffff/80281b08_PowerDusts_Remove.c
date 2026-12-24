/* PowerDusts_Remove @ 80281b08  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80281b08..80281b1c uses h at stride 0x28 without a bounds check.
 * Written from the binary; same removal body as 80214174 (this lot), plus the float at +0x18 of the element cleared first.
 * GC 80281240 defines Ring and counts down timer at +0x18. GC 80281874 assigns each id at +4 via 80281af8. */
#include "match/ctx.h"

/* +0x4 live count, +0x8 element array (0x28-byte elements), +0xc list of live elements. */
typedef struct { char p0[0x18]; f32 timer; char p1c[0x28 - 0x1c]; } Ring;
typedef struct {
    char p0[4];
    int used;
    Ring *items;
    Ring **arr;
} Pool;

void PowerDusts_Remove(Pool *s, int h) {
    Ring *e = &s->items[h];
    int n;
    int i;

    e->timer = 0.0f;
    n = s->used;
    for (i = 0; i < n; i++) {
        if (s->arr[i] == e) {
            s->used--;
            if (i != s->used) {
                Ring *last = s->arr[s->used];
                s->arr[s->used] = s->arr[i];
                s->arr[i] = last;
            }
            return;
        }
    }
}
