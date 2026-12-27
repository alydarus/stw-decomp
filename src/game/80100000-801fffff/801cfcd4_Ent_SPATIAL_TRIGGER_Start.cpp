/* Ent_SPATIAL_TRIGGER_Start @ 801cfcd4  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'cppv2']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"
/* names from 801cfd90, 801cfe68 (count, enabledFrame, pendingArg, startTime) and 801cf764 (once) */
struct Trigger : EntityInterface {
    char p14[0x20 - 0x14];
    s32 count;
    s32 enabledFrame;
    char p28[0x54 - 0x28];
    s32 once;
    char p58[0x64 - 0x58];
    Trigger *pendingArg;
    f32 startTime;
    virtual void vf120();
};
extern "C" {
void Entity_add_to_update_list(Trigger *);

void Start__19Ent_SPATIAL_TRIGGERFv(Trigger *trigger) {
    trigger->count = 0;
    trigger->enabledFrame = 0;
    trigger->pendingArg = NULL;
    trigger->startTime = 0.0f;
    trigger->enabledFrame = 0;
    if (trigger->once == 0) {
        trigger->pendingArg = trigger;
        Entity_add_to_update_list(trigger);
        trigger->vf120();
    }
}
}
