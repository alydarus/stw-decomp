/* Ent_DROP_PICKUP_resolve @ 8017b2a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
typedef struct Obj28 { u8 x0[0x24]; s32 target_id; void *target; } Obj28;
void *EntityManager_get_entity_mapped(char *, s32);
void Ent_DROP_PICKUP_resolve(Obj28 *o) {
    o->target = EntityManager_get_entity_mapped(D_8035B330, o->target_id);
}
