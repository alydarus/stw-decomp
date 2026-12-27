/* GridCylinders_Set @ 8027235c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: sets pointer and count of a span of the cell; EntLoad_GRID_COLLISION_CYLINDERS 8026a914 uses it for the cylinders. */
#include "match/ctx.h"
typedef struct S8027235c {
    s32 x0;
    s32 x4;
} S8027235c;
void GridCylinders_Set(S8027235c *arg0, s32 arg1, s32 arg2, s32 unused) {
    arg0->x0 = arg1;
    arg0->x4 = arg2;
}
