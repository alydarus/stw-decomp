/* fn_8008e230 @ 8008e230  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Copies an 8-byte record (two halfwords and a float) field by field.
 * Structural twin 8008e260 (e42a817), which copies the two halfwords only. */
#include "match/ctx.h"

typedef struct {
    u16 x0;
    u16 x2;
    f32 x4;
} T8008e230;

void __ct__13QuickSortItemFRC13QuickSortItem(T8008e230 *d, const T8008e230 *s) {
    d->x0 = s->x0;
    d->x2 = s->x2;
    d->x4 = s->x4;
}
