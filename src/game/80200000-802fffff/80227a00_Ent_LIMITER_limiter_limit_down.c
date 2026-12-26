/* limiter_limit_down__11Ent_LIMITERFi @ 80227a00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80227a00 {
    char p0[0x14];
    u8 group;
    char p15[0x7];
    s32 limit;
    u8 active;
} S80227a00;
extern char D_8038CA98[];
void *AllianceGroups_SetLimit(void *, int, s32);

void limiter_limit_down__11Ent_LIMITERFi(S80227a00 *arg0) {
    arg0->limit = (s32) (arg0->limit - 1);
    if ((u8) arg0->active != 0) {
        AllianceGroups_SetLimit((D_8038CA98), arg0->group, arg0->limit);
    }
}
