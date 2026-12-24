/* Ent_ACT_JOIN_SQUAD_init @ 80176808  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct JoinSquad { EntBase base; s32 x14; s8 x18; u8 x19[3]; u8 x1c[8]; } JoinSquad;
void fn_80177bac(u8 *, s32, s32, void *);
void Ent_ACT_JOIN_SQUAD_init(JoinSquad *e, s32 a, s32 b, s32 c, s8 d) {
    e->x14 = a;
    fn_80177bac(e->x1c, b, c, 0);
    e->x18 = d;
}
