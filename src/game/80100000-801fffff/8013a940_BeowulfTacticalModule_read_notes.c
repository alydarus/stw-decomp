/* 8013a940 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BeowulfTacticalModule_read_notes; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Beowulf's tactical module reads its messages. On his way to a brazier (step 5 of 8013ad08) he goes back to ordinary fighting when he
 * becomes the melee attacker or is hit by a blow; the next walk to the braziers then comes 3 seconds later. */
#include "match/ctx.h"
#include "match/tactical_module.h"
#include "match/steering_helper.h"
#include "match/message_ring.h"
#include "match/message_types.h"

typedef struct BeowulfTacticalModule {
    TacticalModule tactical;
    f32 time;                   /* 0x84 */
    char p88[4];
    int step;                   /* 0x8c */
    f32 limit;                  /* 0x90 time at which he goes to the braziers (8013a504) */
} BeowulfTacticalModule;
enum { STEP_FIGHT = 0, STEP_WALK_TO_BRAZIER = 5 };      /* BeowulfTacticalModule::step (8013ad08) */
enum { MELEE_ATTACKER = 1 };                            /* CombatManager::melee_flag */
extern const f32 sda2_m6008 = 3.0f;

static inline void BackToFight(BeowulfTacticalModule *module) {
    SteeringHelper *steering;
    module->time = module->limit - sda2_m6008;
    steering = module->tactical.base.steering;
    steering->near_dist = *(f32 *)steering->owner->health.stats;
    module->step = STEP_FIGHT;
}

void BeowulfTacticalModule_read_notes(BeowulfTacticalModule *module) {
    MsgSlot *message;
    BeowulfTacticalModule *same = module;
    for (message = MsgRing_First(&module->tactical.base.manager->ring, 0); message; message = MsgRing_Next(&module->tactical.base.manager->ring)) {
        switch (message->type) {
        case MSG_ROLE:
            if (module->step == STEP_WALK_TO_BRAZIER && module->tactical.base.manager->melee_flag == MELEE_ATTACKER) BackToFight(module);
            if (module->step > STEP_WALK_TO_BRAZIER) module = same;      /* the DOL makes this test and nothing follows from it; what stood here is not known */
            break;
        case MSG_WAS_HIT:
            if (message->arg2.kind <= 2 && module->step == STEP_WALK_TO_BRAZIER) BackToFight(module);
            break;
        }
    }
}
