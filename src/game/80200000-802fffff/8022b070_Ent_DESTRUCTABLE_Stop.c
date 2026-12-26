/* Ent_DESTRUCTABLE_Stop @ 8022b070  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022b438 stores the result of 8021d4f4 at +3c. That allocator
   and 8021d654 share the pool at manager +1f8. 8021d654 indexes its array
   with the supplied index, removes the entry and writes -1 back. */
#include "match/ctx.h"

struct EffectPool {
    int capacity;
    int count;
    void *entries;
    void **items;
};

struct EffectManager {
    char base[0x1f8];
    struct EffectPool effects;
};

extern struct EffectManager *sda13_m69c0;
void WorldSparks_Stop(struct EffectPool *, int *);

struct Ent_DESTRUCTABLE {
    char base[0x3c];
    int effectIndex;
};

void Entity_remove_from_update_list(struct Ent_DESTRUCTABLE *);

void Stop__16Ent_DESTRUCTABLEFv(struct Ent_DESTRUCTABLE *entity) {
    if (entity->effectIndex != -1) {
        WorldSparks_Stop(&sda13_m69c0->effects, &entity->effectIndex);
    }
    Entity_remove_from_update_list(entity);
}
