/* BallistaArray_Draw @ 8018f2e4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c puts ET_BALLISTA3 pointers into this array via 8018f2b4. 8018f250 clears count entries ("ballistas"). */
#include "match/ctx.h"

typedef struct Ballista3 Ballista3;

typedef struct {
    Ballista3 **items;
    u32 count;
} BallistaArray;

void Ent_BALLISTA3_Draw(Ballista3 *);

void BallistaArray_Draw(BallistaArray *array) {
    u32 i;

    for (i = 0; i < array->count; i++) {
        Ent_BALLISTA3_Draw(array->items[i]);
    }
}
