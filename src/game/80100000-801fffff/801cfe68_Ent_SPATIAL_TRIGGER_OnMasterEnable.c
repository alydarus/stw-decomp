/* Ent_SPATIAL_TRIGGER_OnMasterEnable @ 801cfe68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 80066434 tests the entity and its parents. 800670c0 increments frames at +0x44. 801cf734 compares the saved frame at +0x24. */
#include "match/ctx.h"

typedef struct {
    char pad[0x20];
    u32 count;
    s32 enabledFrame;
} Trigger;

typedef struct {
    char pad[0x40];
    f32 clock;
    s32 frames;
} EntityManager;

extern EntityManager D_8035B330;
u8 Entity_is_enabled_with_parents(Trigger *);

void OnMasterEnable__19Ent_SPATIAL_TRIGGERFv(Trigger *trigger) {
    if (Entity_is_enabled_with_parents(trigger)) {
        trigger->enabledFrame = D_8035B330.frames;
    }
}
