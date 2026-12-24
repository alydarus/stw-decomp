/* Ent_SPAWNER_OnMasterDisable @ 801733fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Relay { u8 x0[0x58]; s32 x58; s32 x5c; s32 x60; } Relay;
void Entity_remove_from_update_list(Relay *);
void Ent_SPAWNER_OnMasterDisable(Relay *r) {
    Entity_remove_from_update_list(r);
    r->x5c = 0;
    r->x60 = 0;
}
