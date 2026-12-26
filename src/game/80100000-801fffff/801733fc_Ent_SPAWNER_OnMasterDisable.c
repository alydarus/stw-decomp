/* Ent_SPAWNER_OnMasterDisable @ 801733fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Relay { u8 x0[0x58]; s32 spawned_total; s32 tries; s32 timer; } Relay;
void Entity_remove_from_update_list(Relay *);
void OnMasterDisable__11Ent_SPAWNERFv(Relay *r) {
    Entity_remove_from_update_list(r);
    r->tries = 0;
    r->timer = 0;
}
