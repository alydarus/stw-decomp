/* Ent_HEALTH_MONITOR_init @ 8022748c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022748c {
    char p0[0x20];
    s32 x20;
    s32 x24;
    s8 x28;
    char p29[0x3];
    s32 x2c;
    s8 x30;
} S8022748c;
void Ent_HEALTH_MONITOR_init(S8022748c *arg0, s32 arg1, s8 arg2, s32 arg3, s8 arg4) {
    arg0->x20 = arg1;
    arg0->x24 = arg1;
    arg0->x28 = arg2;
    arg0->x2c = arg3;
    arg0->x30 = arg4;
}
