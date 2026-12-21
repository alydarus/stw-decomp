/* order_by_f18 @ 801d6d0c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d6bd0 passes two characters and tests the low byte of the result from 801d6d50.
 * Character +0x18 is pos_y (character_generated.h), also compared in GC 801d6e40. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x18];
    f32 pos_y;
} Character;

int swp_801d6d50(void *, Character *, Character *);

int fn_801d6d0c(void *ladder, Character *a, Character *b)
{
    if (a->pos_y > b->pos_y) {
        return swp_801d6d50(ladder, a, b);
    }
    return swp_801d6d50(ladder, b, a);
}
