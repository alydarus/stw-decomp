/* GridKindBoxes_Set @ 80272344  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: sets pointer and count of a span of the cell; EntLoad_GRID_COLLISION_RECTANGLES 8026ab34 uses it for the boxes of one kind. */
#include "match/ctx.h"
typedef struct S80272344 {
    void *x0;
    s32 x4;
} S80272344;
void GridKindBoxes_Set(S80272344 *arg0, void *arg1, s32 arg2, s32 unused) {
    arg0->x0 = arg1;
    arg0->x4 = arg2;
}
