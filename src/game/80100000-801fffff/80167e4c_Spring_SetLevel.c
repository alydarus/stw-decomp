/* Spring_SetLevel @ 80167e4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/s90_block.h"
/* level 0-4 of the block and the two values that go with it */
void Spring_SetLevel(S90 *b, s32 level) {
    f32 one;

    b->level = level;
    switch (level) {
    case 0:
        one = 1.0f;
        b->x14 = one;
        b->x18 = one;
        return;
    case 1:
        b->x14 = 3.0f;
        b->x18 = 1.0f;
        return;
    case 2:
        b->x14 = 4.5f;
        b->x18 = 1.0f;
        return;
    case 3:
        b->x14 = 7.5f;
        b->x18 = 3.0f;
        return;
    case 4:
        b->x14 = 11.0f;
        b->x18 = 3.0f;
        return;
    }
}
