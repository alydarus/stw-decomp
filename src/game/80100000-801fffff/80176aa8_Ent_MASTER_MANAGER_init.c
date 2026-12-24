/* Ent_MASTER_MANAGER_init @ 80176aa8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct LeaveSquad { EntBase base; s32 mode; } LeaveSquad;
void Ent_MASTER_MANAGER_init(LeaveSquad *e, s32 a) {
    e->mode = a;
}
