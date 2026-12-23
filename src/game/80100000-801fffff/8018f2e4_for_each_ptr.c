/* for_each_ptr @ 8018f2e4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c puts ET_BALLISTA3 pointers into this array via 8018f2b4. 8018f250 clears count entries ("ballistas"). */
#include "match/ctx.h"

typedef struct Ballista3 Ballista3;

typedef struct {
    Ballista3 **items;
    u32 count;
} BallistaArray;

void fn_801912f0(Ballista3 *);

void fn_8018f2e4(BallistaArray *array) {
    u32 i;

    for (i = 0; i < array->count; i++) {
        fn_801912f0(array->items[i]);
    }
}
