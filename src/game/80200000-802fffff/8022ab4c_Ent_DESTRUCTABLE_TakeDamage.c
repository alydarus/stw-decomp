/* Ent_DESTRUCTABLE_TakeDamage @ 8022ab4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC vtable 8033acb8: 8022afa8 restores the +34 counter from the table.
   8022ab4c subtracts the amount or calls 8022ae44, which clears the counter.
   8022aa94 identifies the +fc getter and the +148 subtraction method.
   8022b0bc passes the Character to 8022ae44. 8022aed8 saves it and the delay. */
#include "match/ctx.h"

struct Ent_DESTRUCTABLE {
    char base[0x34];
    u32 counter;
};

struct Character;
void SetBreakDelay__16Ent_DESTRUCTABLEFP9Characterf(struct Ent_DESTRUCTABLE *, struct Character *, f32);
void Destroy__16Ent_DESTRUCTABLEFP9Character(struct Ent_DESTRUCTABLE *, struct Character *);

void TakeDamage__16Ent_DESTRUCTABLEFv(struct Ent_DESTRUCTABLE *entity, u32 amount, struct Character *by) {
    if (amount && entity->counter) {
        if (amount < entity->counter) {
            entity->counter -= amount;
            return;
        }
        SetBreakDelay__16Ent_DESTRUCTABLEFP9Characterf(entity, by, 0.2f);
        Destroy__16Ent_DESTRUCTABLEFP9Character(entity, by);
    }
}
