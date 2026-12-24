/* Ent_MASTER_init @ 80176808  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct JoinSquad { EntBase base; s32 x14; s8 scripted; u8 x19[3]; u8 members[8]; } JoinSquad;
void EntityIdSpan_Set(u8 *, void *, s32, void *);
void Ent_MASTER_init(JoinSquad *e, s32 a, void *b, s32 c, s8 d) {
    e->x14 = a;
    EntityIdSpan_Set(e->members, b, c, 0);
    e->scripted = d;
}
