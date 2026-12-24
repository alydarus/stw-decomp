/* BallistaArray_FreeItems @ 8018f390  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c puts ET_BALLISTA3 pointers into this array via 8018f2b4. 8018f250 clears count entries ("ballistas"). */
#include "match/ctx.h"

typedef struct Ballista3 Ballista3;

typedef struct {
    Ballista3 **items;
    u32 count;
} BallistaArray;

void Memory_Free(void *);

void BallistaArray_FreeItems(BallistaArray *array) {
    if (array->items) {
        Memory_Free(array->items);
    }
    array->items = 0;
    array->count = 0;
}
