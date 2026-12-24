/* Ent_LIMITER_init @ 80227924  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80227924 {
    char p0[0x14];
    s8 group;
    char p15[0x3];
    s32 start_limit;
    s32 limit;
} S80227924;
void init__11Ent_LIMITERFUcUc(S80227924 *arg0, s8 arg1, s32 arg2) {
    arg0->group = arg1;
    arg0->limit = arg2;
    arg0->start_limit = arg2;
}
