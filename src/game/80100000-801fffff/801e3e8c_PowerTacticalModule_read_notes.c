/* 801e3e8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerTacticalModule_read_notes; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 8013d894 sets the state; 0x20 carries a time, 8 a kind (800e78bc), 0x2000 a change of the melee flag (800e7694). */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"
#include "match/message_types.h"

extern float sda2_m4a98, sda2_m4a74;
void GoalTacticalModule_set_state(PowerTacticalModule *, int);
u8 attacker_in_front_of(Character *, Character *, float);

void PowerTacticalModule_read_notes(PowerTacticalModule *module) {
    MsgSlot *message;
    for (message = MsgRing_First(&module->base.tactical.base.manager->ring, 0); message != 0; message = MsgRing_Next(&module->base.tactical.base.manager->ring)) {
        switch (message->type) {
        case MSG_KEEP_DISTANCE:
            if (message->arg2.on == 0 && message->arg.range > sda2_m4a98) {
                message->arg.range = sda2_m4a74;
                if (module->base.state <= 1) GoalTacticalModule_set_state(module, 2);
            }
            break;
        case MSG_ATTACK_AT_ME:
            if (message->arg2.kind <= 2 && module->base.state <= 2) {
                Character *target = module->base.tactical.base.target;
                if (target && target->health.attack_state == 1 && target && attacker_in_front_of(target, module->base.tactical.base.host, sda2_m4a98) && !module->base.tactical.base.host->state30c.b3)
                    GoalTacticalModule_set_state(module, 3);
            }
            break;
        case MSG_ROLE:
            if (module->base.tactical.base.manager->melee_flag != 1) {
                message->arg.range = sda2_m4a74;
                if (module->base.state <= 1) GoalTacticalModule_set_state(module, 2);
            }
            break;
        }
    }
}
