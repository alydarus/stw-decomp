/* Ent_ACT_LEAVE_SQUAD_init @ 80176aa8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct LeaveSquad { EntBase base; s32 x14; } LeaveSquad;
void fn_80176aa8(LeaveSquad *e, s32 a) {
    e->x14 = a;
}
