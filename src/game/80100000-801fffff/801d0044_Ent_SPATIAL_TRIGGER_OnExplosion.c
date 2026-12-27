/* Ent_SPATIAL_TRIGGER_OnExplosion @ 801d0044  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 59 to 8026bcc8, which builds this class (vtable 803300b0);
   the Xbox build names type 59 ET_SPATIAL_TRIGGER.
   vm77: slot +0x134 of that vtable. active: +0x1c is the byte 80066840 / 800668a0 set and clear.
   801cfcd4 clears +0x64 and +0x68 in the same way. +0x40 of the entity manager is a float copied to +0x68. */
#include "match/ctx.h"

typedef struct {
    char p0[4];
    u16 id;
    char p6[0x1c - 6];
    u8 active;
    char p1d[0x48 - 0x1d];
    u32 triggerDelay;
    u32 removeDelay;
    char p50[0x64 - 0x50];
    void *pendingArg;
    f32 start_time;
} Ent_SPATIAL_TRIGGER;

typedef struct {
    char p0[0x40];
    f32 time;
} EntityManager;

extern EntityManager D_8035b330;
extern void Entity_add_to_update_list(Ent_SPATIAL_TRIGGER *entity);
extern void EntityManager_trigger(EntityManager *manager, int id, Ent_SPATIAL_TRIGGER *sender);

void OnExplosion__19Ent_SPATIAL_TRIGGERFv(Ent_SPATIAL_TRIGGER *trigger) {
    if (trigger->active == 0) {
        if (trigger->triggerDelay != 0) {
            trigger->pendingArg = trigger;
        } else {
            EntityManager_trigger(&D_8035b330, trigger->id, trigger);
        }
        if (trigger->triggerDelay != 0 || trigger->removeDelay != 0) {
            Entity_add_to_update_list(trigger);
            trigger->start_time = D_8035b330.time;
        }
    }
}
