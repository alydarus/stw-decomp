/* BallistaArray_Allocate @ 8018f338  EXACT GC/2.7 -O4,s (alloc-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006901c puts ET_BALLISTA3 pointers into this array via 8018f2b4. 8018f250 clears count entries ("ballistas"). */
#include "match/ctx.h"

typedef struct Ballista3 Ballista3;

typedef struct {
    Ballista3 **items;
    u32 count;
} BallistaArray;

char D_8032E498[] = "ballista.cpp";
extern char D_802FF5B0[];
void *Memory_Alloc(s32, char *, char *, s32, s32);

void BallistaArray_Allocate(BallistaArray *array, s32 count, const char *name) {
    array->items = Memory_Alloc(count * sizeof(*array->items), D_8032E498, D_802FF5B0 + 0x17c, 0x38, 4);
    array->count = count;
}
