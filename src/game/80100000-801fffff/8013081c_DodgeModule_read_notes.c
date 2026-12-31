/* 8013081c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DodgeModule_read_notes; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* GC 801305b8 sets pump_mask to 0xc. See MsgSlot and CombatManager in shared/combat_manager.h
 * for the ring, 8012b22c for the navigator target, and 80130c50 for DodgeModule fields.
 * GC 801309c0 and 801309d0 pass the message sender as the attacker. The constants
 * at r2-0x6148 and r2-0x614c are 1.0f and 0.0f. */
#include "match/ctx.h"
#include "match/message_ring.h"
#include "match/message_types.h"
typedef struct Navigator { char p0[0x2c]; Character *target; } Navigator;
typedef struct DodgeModule {
    char p0[0x1c];
    int moduleId;
    char p20[8];
    CombatManager *manager;
    char p2c[4];
    Navigator *navigator;
    char p34[8];
    Character *target;
    char p40[4];
    float until;
    float cooldown;
    Bits8 flags;
} DodgeModule;
extern float D_80360434[];
void DodgeModule_on_attack(DodgeModule *, Character *, int);
void DodgeModule_on_missile(DodgeModule *, Character *);
void DodgeModule_choose_state(DodgeModule *);

void DodgeModule_read_notes(DodgeModule *module) {
    MsgSlot *message;
    for (message = MsgRing_First(&module->manager->ring, 1 << module->moduleId); message != 0; message = MsgRing_Next(&module->manager->ring)) {
        switch (message->type) {
        case MSG_ATTACK_AT_ME:
            switch (message->arg2.kind) {
            case NOTE_SWEEP_ATTACK: case 1: case NOTE_ATTACK: case NOTE_NEARBY_SHIELD_BASH: case NOTE_SHIELD_BASH: case NOTE_DANGER_AT_TARGET:
                DodgeModule_on_attack(module, message->arg.sender, message->arg2.kind);
                break;
            case 6:
                DodgeModule_on_missile(module, message->arg.sender);
                break;
            }
            break;
        case MSG_WAS_HIT:
            if (message->arg2.kind == 7) {
                module->flags.b0 = 1;
                module->target = module->navigator->target;
                module->flags.b1 = 1;
                module->until = 1.0f + D_80360434[0];
                module->flags.b2 = 1;
                DodgeModule_choose_state(module);
            } else {
                module->flags.b0 = 0;
                module->cooldown = 0.0f;
                DodgeModule_choose_state(module);
            }
            break;
        }
    }
}
