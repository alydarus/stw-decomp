/* Ent_SET_CONTROL_init @ 80176b38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct SquadAttack { EntBase base; s32 mode; u8 members[8]; s8 busy; } SquadAttack;
void EntityIdSpan_Set(u8 *, void *, s32, void *);
void Ent_SET_CONTROL_init(SquadAttack *e, s32 a, void *b, s32 c) {
    e->mode = a;
    EntityIdSpan_Set(e->members, b, c, 0);
    e->busy = 0;
}
