/* Ent_DESTRUCTABLE_OnMasterEnable @ 8022b568  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC vtable 8033acb8: 8022afa8 restores the +34 counter from the table.
   8022ab4c subtracts the amount or calls 8022ae44, which clears the counter.
   8022aa94 identifies the +fc getter and the +148 subtraction method. */
#include "match/ctx.h"

struct Ent_DESTRUCTABLE {
    char base[0x34];
    u32 counter;
};

u8 Entity_is_enabled_with_parents(struct Ent_DESTRUCTABLE *);
void Ent_DESTRUCTABLE_EnableCollision(struct Ent_DESTRUCTABLE *);

void OnMasterEnable__16Ent_DESTRUCTABLEFv(struct Ent_DESTRUCTABLE *entity) {
    if (Entity_is_enabled_with_parents(entity) && entity->counter) {
        Ent_DESTRUCTABLE_EnableCollision(entity);
    }
}
