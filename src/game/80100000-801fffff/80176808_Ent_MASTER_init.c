/* Ent_MASTER_init @ 80176808  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: id: the entity that 80176858 / 801768e4 switch on and off with the members. */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct Ent_MASTER { EntBase base; s32 id; s8 scripted; u8 x19[3]; u8 members[8]; } Ent_MASTER;
void EntityIdSpan_Set(u8 *, void *, s32, void *);
void Ent_MASTER_init(Ent_MASTER *e, s32 id, void *b, s32 c, s8 d) {
    e->id = id;
    EntityIdSpan_Set(e->members, b, c, 0);
    e->scripted = d;
}
