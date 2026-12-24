/* PowerDust_Init @ 80281af8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Item setup of the pool of 80281874, which calls it on each 0x28-byte item with the item's index: index at +4
   (80281a38 returns it as the handle of a new item), float +0x18 cleared. */
#include "match/ctx.h"

typedef struct E { int x0; int index; f32 x8[4]; f32 time_left; int x1c; int x20; void *x24; } E;

void PowerDust_Init(E *e, int index) {
    e->index = index;
    e->time_left = 0.0f;
}
