/* PowerDust_Reset @ 80281868  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Clears the float +0x18 of a pool item (the 0x28-byte items of the pool set up by 80281874; 80281a38 zeroes the same
   float when it hands an item out, 80281b08 when it takes one back). */
#include "match/ctx.h"

typedef struct E { int x0; int x4; f32 x8[4]; f32 time_left; int x1c; int x20; void *x24; } E;

void PowerDust_Reset(E *e) {
    e->time_left = 0.0f;
}
