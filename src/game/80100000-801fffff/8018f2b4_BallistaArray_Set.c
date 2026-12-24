/* BallistaArray_Set @ 8018f2b4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* GC 8006901c puts ET_BALLISTA3 pointers into this array. */
typedef struct Ballista3 Ballista3;

typedef struct {
    Ballista3 **items;
    u32 count;
} BallistaArray;

void BallistaArray_Set(BallistaArray *array, int index, Ballista3 *ballista) {
    array->items[index] = ballista;
}
