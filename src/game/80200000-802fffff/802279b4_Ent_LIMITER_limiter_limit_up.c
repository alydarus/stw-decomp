/* limiter_limit_up__11Ent_LIMITERFi @ 802279b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802279b4 {
    char p0[0x14];
    u8 group;
    char p15[0x7];
    s32 limit;
    u8 active;
} S802279b4;
extern char D_8038CA98[];
void *AllianceGroups_SetLimit(void *, int, s32);

void limiter_limit_up__11Ent_LIMITERFi(S802279b4 *arg0) {
    arg0->limit = (s32) (arg0->limit + 1);
    if ((u8) arg0->active != 0) {
        AllianceGroups_SetLimit((D_8038CA98), arg0->group, arg0->limit);
    }
}
