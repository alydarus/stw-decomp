/* Ent_SPATIAL_TRIGGER_OnProjectile @ 801cffbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 80066840 sets active at +0x1c. 801cfd90 uses both delays and the saved clock. The call at 801cfffc forwards r5 to 80066f40 unchanged. */
#include "match/ctx.h"

typedef struct {
    char pad[4];
    u16 id;
    char gap[0x1c - 6];
    u8 active;
    char pad1d[0x48 - 0x1d];
    u32 triggerDelay;
    u32 removeDelay;
    char pad50[0x64 - 0x50];
    void *pendingArg;
    f32 startTime;
} Trigger;

typedef struct {
    char pad[0x40];
    f32 clock;
    s32 frames;
} EntityManager;

extern EntityManager D_8035B330;
void EntityManager_trigger(EntityManager *, int, void *);
void Entity_add_to_update_list(Trigger *);

void OnProjectile__19Ent_SPATIAL_TRIGGERFv(Trigger *trigger, void *unused, void *arg) {
    if (!trigger->active) {
        if (trigger->triggerDelay != 0) {
            trigger->pendingArg = arg;
        } else {
            EntityManager_trigger(&D_8035B330, trigger->id, arg);
        }
        if (trigger->triggerDelay != 0 || trigger->removeDelay != 0) {
            Entity_add_to_update_list(trigger);
            trigger->startTime = D_8035B330.clock;
        }
    }
}
