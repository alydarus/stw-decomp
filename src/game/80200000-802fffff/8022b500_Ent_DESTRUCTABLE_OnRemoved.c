/* Ent_DESTRUCTABLE_OnRemoved @ 8022b500  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022b438 passes +a0 to 80180b20 as the Sound that owns the voice.
   8018109c releases that voice. 8022a518 frees the Sound before calling
   the base destructor 8022a320.
   8022b438 also increments the +3ed4 count and stores the 8021d4f4
   effect index at +3c. 8021d654 removes it from the +1f8 pool.
   GC 8022b54c decrements the count without a lower bound. */
#include "match/ctx.h"
#include "include/shared/limits.h"

struct Sound;
struct Ent_DESTRUCTABLE {
    char base[0x3c];
    int effectIndex;
    char pad[0xa0 - 0x40];
    struct Sound *sound;
};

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

struct EntityManager {
    char base[ENTITY_MANAGER_AT(0x3ed4)];
    int count;
};

extern struct EffectManager *sda13_m69c0;
extern struct EntityManager D_8035B330;
void FxHandle_stop(struct Sound *);
void WorldSparks_Stop(struct EffectPool *, int *);

void OnRemoved__16Ent_DESTRUCTABLEFv(struct Ent_DESTRUCTABLE *entity) {
    if (entity->sound) {
        FxHandle_stop(entity->sound);
    }
    if (entity->effectIndex != -1) {
        WorldSparks_Stop(&sda13_m69c0->effects, &entity->effectIndex);
    }
    D_8035B330.count--;
}
