/* OverlaySprites_AssignKey @ 800d1948  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Replaces every -2 in the word array at +0x8 (count at +0xc, byte counter) with the parameter.
 * Written from the binary (no twin with this shape). */
#include "match/ctx.h"

typedef struct {
    char p0[8];
    int *x8;
    u32 xc;
} O800d1948;

void OverlaySprites_AssignKey(O800d1948 *o, int v) {
    u8 i;

    for (i = 0; i < o->xc; i++) {
        if (o->x8[i] == -2) {
            o->x8[i] = v;
        }
    }
}
