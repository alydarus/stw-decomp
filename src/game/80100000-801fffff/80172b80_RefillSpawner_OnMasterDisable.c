/* RefillSpawner_OnMasterDisable @ 80172b80  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Ent61 { u8 x0[0x61]; s8 refilling; } Ent61;
void Entity_remove_from_update_list(Ent61 *);
void OnMasterDisable__13RefillSpawnerFv(Ent61 *e) {
    Entity_remove_from_update_list(e);
    e->refilling = 0;
}
