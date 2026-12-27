/* fn_800ff470 @ 800ff470  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Copies a 4-byte record byte by byte.
 * Structural twin 80276708 (e42a817), the same field-by-field copy with four floats. */
/* Name: copies the four bytes of a colour; only caller Camera_SetScreen. */
#include "match/ctx.h"

typedef struct {
    u8 x0;
    u8 x1;
    u8 x2;
    u8 x3;
} T800ff470;

void Colour_Copy(T800ff470 *d, const T800ff470 *s) {
    d->x0 = s->x0;
    d->x1 = s->x1;
    d->x2 = s->x2;
    d->x3 = s->x3;
}
