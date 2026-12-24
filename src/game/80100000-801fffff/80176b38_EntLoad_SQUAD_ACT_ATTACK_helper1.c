/* EntLoad_TYPE_40_helper1 @ 80176b38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct SquadAttack { EntBase base; s32 x14; u8 x18[8]; s8 x20; } SquadAttack;
void fn_80177bac(u8 *, s32, s32, void *);
void fn_80176b38(SquadAttack *e, s32 a, s32 b, s32 c) {
    e->x14 = a;
    fn_80177bac(e->x18, b, c, 0);
    e->x20 = 0;
}
