/* Ent_LIMITER_limiter_limit_up @ 802279b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802279b4 {
    char p0[0x14];
    u8 x14;
    char p15[0x7];
    s32 x1c;
    u8 x20;
} S802279b4;
extern char D_8038CA98[];
void *AllianceGroups_SetLimit(void *, u8, s32);

void Ent_LIMITER_limiter_limit_up(S802279b4 *arg0) {
    arg0->x1c = (s32) (arg0->x1c + 1);
    if ((u8) arg0->x20 != 0) {
        AllianceGroups_SetLimit((D_8038CA98), arg0->x14, arg0->x1c);
    }
}
