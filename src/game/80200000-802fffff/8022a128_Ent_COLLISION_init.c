/* Ent_COLLISION_init @ 8022a128  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022a128 {
    char p0[0x14];
    s8 x14;
    s8 x15;
    char p16[0x2];
    s32 x18;
} S8022a128;
void Ent_COLLISION_init(S8022a128 *arg0, s32 arg1, s8 arg2) {
    arg0->x18 = arg1;
    arg0->x15 = arg2;
    arg0->x14 = arg2;
}
