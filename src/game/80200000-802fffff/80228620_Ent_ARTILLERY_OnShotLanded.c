/* OnShotLanded__13Ent_ARTILLERYFi @ 80228620  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026d4bc passes three words to 80228514. 80228548 resolves the first
   two as entity IDs via 8006a218 and passes the position and target to the
   missile launch at 801b8b2c. 80228620 passes +1c to the type switch in 8022430c.
   8022430c also identifies EffectManager::blasts at +188. */
#include "match/ctx.h"

struct Entity_8033A428 {
    char base[0x14];
    int originId;
    int targetId;
    int blastType;
};

struct Vec4;
struct Blasts { char base[4]; };
struct EffectManager {
    char base[0x188];
    struct Blasts blasts;
};

extern struct EffectManager *sda13_m69c0;
void EffectsManager_StartExplosion(void *, const struct Vec4 *, int, f32);
void Entity_trigger_target_with_sender(void *, void *);

void OnShotLanded__13Ent_ARTILLERYFi(struct Entity_8033A428 *entity, const struct Vec4 *at) {
    EffectsManager_StartExplosion(&sda13_m69c0->blasts, at, entity->blastType, 10.0f);
    Entity_trigger_target_with_sender(entity, entity);
}
