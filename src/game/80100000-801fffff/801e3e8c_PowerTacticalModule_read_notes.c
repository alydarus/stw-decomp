/* 801e3e8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerTacticalModule_read_notes; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* 8013d894 sets the state; 0x20 carries a time, 8 a kind (800e78bc), 0x2000 a change of the melee flag (800e7694). */
#include "match/ctx.h"
#include "match/boss_modules.h"
#include "match/message_ring.h"

extern float sda2_m4a98, sda2_m4a74;
void GoalTacticalModule_set_state(PowerTacticalModule *, int);
u8 attacker_in_front_of(Character *, Character *, float);

void PowerTacticalModule_read_notes(PowerTacticalModule *m) {
    MsgSlot *msg;
    for (msg = MsgRing_First(&m->base.tactical.base.manager->ring, 0); msg != 0; msg = MsgRing_Next(&m->base.tactical.base.manager->ring)) {
        switch (msg->type) {
        case 0x20:
            if (msg->arg2.on == 0 && msg->arg.range > sda2_m4a98) {
                msg->arg.range = sda2_m4a74;
                if (m->base.state <= 1) GoalTacticalModule_set_state(m, 2);
            }
            break;
        case 8:
            if (msg->arg2.kind <= 2 && m->base.state <= 2) {
                Character *target = m->base.tactical.base.target;
                if (target && target->health.attack_state == 1 && target && attacker_in_front_of(target, m->base.tactical.base.host, sda2_m4a98) && !m->base.tactical.base.host->state30c.b3)
                    GoalTacticalModule_set_state(m, 3);
            }
            break;
        case 0x2000:
            if (m->base.tactical.base.manager->melee_flag != 1) {
                msg->arg.range = sda2_m4a74;
                if (m->base.state <= 1) GoalTacticalModule_set_state(m, 2);
            }
            break;
        }
    }
}
