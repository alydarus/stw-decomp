/* Ent_CHEST_Stop @ 8022969c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80229938 stores the result of 8021d4f4 at +94. That allocator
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

struct Entity_8033A7A4 {
    char base[0x94];
    int effectIndex;
};


extern s32 sda13_m64c0;

void Stop__9Ent_CHESTFv(struct Entity_8033A7A4 *entity) {
    sda13_m64c0 = 0;
    if (entity->effectIndex != -1) {
        WorldSparks_Stop(&sda13_m69c0->effects, &entity->effectIndex);
    }
}
