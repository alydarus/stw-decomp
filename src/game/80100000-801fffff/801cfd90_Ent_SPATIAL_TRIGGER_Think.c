/* Ent_SPATIAL_TRIGGER_Think @ 801cfd90  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 800670c0 advances clock. 801cffbc saves the argument and start time. Here the two deadlines gate dispatch (80066f40) and removal (800668a0). */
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
u8 Entity_parent_allows(Trigger *);
void Entity_remove_from_update_list(Trigger *);

void Think__19Ent_SPATIAL_TRIGGERFv(Trigger *trigger) {
    EntityManager *manager;

    if (Entity_parent_allows(trigger)) {
        manager = &D_8035B330;
        if (manager->clock >= trigger->startTime + (f32)trigger->triggerDelay) {
            void *arg = trigger->pendingArg;
            if (arg != 0) {
                EntityManager_trigger(manager, trigger->id, arg);
                trigger->pendingArg = 0;
            }
        }
        if (manager->clock >= trigger->startTime + (f32)trigger->removeDelay) {
            if (trigger->pendingArg == 0) {
                Entity_remove_from_update_list(trigger);
            }
        }
    }
}
