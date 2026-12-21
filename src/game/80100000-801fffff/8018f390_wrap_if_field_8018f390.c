/* wrap_if_field_8018f390 @ 8018f390  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c puts ET_BALLISTA3 pointers into this array via 8018f2b4. 8018f250 clears count entries ("ballistas"). */
#include "match/ctx.h"

typedef struct Ballista3 Ballista3;

typedef struct {
    Ballista3 **items;
    u32 count;
} BallistaArray;

void fn_80268d78(void *);

void fn_8018f390(BallistaArray *array) {
    if (array->items) {
        fn_80268d78(array->items);
    }
    array->items = 0;
    array->count = 0;
}
