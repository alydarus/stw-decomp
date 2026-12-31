/* 801327b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IdleModule_read_notes; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The idle module (what a fighter does between his attacks: wait, or play a taunt or a "fight interval" clip) reads its messages.
 * Messages: match/message_types.h; fields: the notes in match/combat_module.h. flags56 b0 is set by everything that means there is a fight on. */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
#include "match/player_progress.h"
#include "match/message_ring.h"
#include "match/message_types.h"
#include "include/shared/battle_stats.h"
typedef struct IdleModule {
    char p0[0x1c];
    int module_index;
    char p20[0x28 - 0x20];
    CombatManager *manager;
    Character *host;
    char p30[0x38 - 0x30];
    u16 priority;
    char p3a[2];
    Character *target;
    char p40[4];
    Character *beaten_target;
    int beaten_target_uid;
    int state;
    float timer;                /* to the next taunt */
    u16 taunt_activity;
    Bits8 flags56;
    char p57;
    int order;
} IdleModule;
/* IdleModule::state (80131fc8 chooses it, 801334f0 and 80133144 act on it) */
enum {
    IDLE_NO_TARGET = 0,
    IDLE_WAIT = 1,                  /* until timer lets him taunt */
    IDLE_TAUNT = 2,
    IDLE_CELEBRATE = 3,             /* the target is dead: one of the clips ANIM_FIGHT_INTERVAL_1 to 4 */
    IDLE_TAUNT_PLAYS = 4,
    IDLE_CELEBRATION_PLAYS = 5,
    IDLE_TARGET_INVISIBLE = 6,
    IDLE_NO_TAUNTS = 8              /* in place of the first two while flags56 b2 is not set */
};
enum { MELEE_ATTACKER = 1 };        /* CombatManager::melee_flag */
typedef struct { int a, b; } RNG;
extern RNG sda_m6630;
float Rng_float(void *);
void IdleModule_choose_state(IdleModule *);
void IdleModule_interrupt(IdleModule *, int);
void Activities_StartFrameWait(Bits8 *, int);
static inline void EnterState(IdleModule *module, int state) {
    if (module->state == state) return;
    module->state = state;
    switch (state) {
    case IDLE_WAIT: {
        int interval = module->host->health.stats->taunt_interval;
        float roll = Rng_float(&sda_m6630);
        module->timer = roll * (interval >> 1) + ((u8)interval >> 1);
    }
    case IDLE_NO_TARGET:
        module->priority = 1;
        module->taunt_activity = 0;
        if (!module->flags56.b2) module->state = IDLE_NO_TAUNTS;
        break;
    case IDLE_TAUNT:
    case IDLE_CELEBRATE:
    case IDLE_TAUNT_PLAYS:
    case IDLE_CELEBRATION_PLAYS:
        module->priority = 0x14;
        break;
    case IDLE_TARGET_INVISIBLE:
        module->priority = 0x62;
        break;
    case 7:
        module->priority = 1;
        break;
    case IDLE_NO_TAUNTS:
        module->priority = 1;
        break;
    }
}
static inline void SetState(IdleModule *module, int state) {
    if (module->state == IDLE_TARGET_INVISIBLE && module->target && module->target->char_type == CT_THE_SPARTAN && module->target->progress->timers[TIMER_INVISIBLE] > 0.0f) return;
    if (!module->target) state = IDLE_NO_TARGET;
    if (module->state == state) return;
    EnterState(module, state);
}
static inline void CelebrateOver(IdleModule *module) {
    Character *beaten;
    SetState(module, IDLE_CELEBRATE);
    beaten = module->target;
    module->beaten_target = beaten;
    if (beaten) module->beaten_target_uid = beaten->uid;
}
void IdleModule_read_notes(IdleModule *module) {
    MsgSlot *message;
    for (message = MsgRing_First(&module->manager->ring, 1 << module->module_index); message != 0; message = MsgRing_Next(&module->manager->ring)) {
        switch (message->type) {
        case MSG_NEW_TARGET: {
            Character *t = module->target;
            if (t && t->flags233.b1) CelebrateOver(module);
            module->target = message->arg.sender;
            IdleModule_choose_state(module);
            break;
        }
        case MSG_LET_GO:
            if (message->arg2.kind == 1) {
                CelebrateOver(module);
            } else if (message->arg2.kind == 0) {
                Character *p;
                module->target = message->arg.sender;
                IdleModule_choose_state(module);
                p = module->host;
                if (p->state30c.b4) {
                    p->activity.data.flags.half.f1 = 1;
                    p->activity.data.flags.half.f4 = 1;
                    p->activity.data.flags.half.f11 = 1;
                    Activities_StartFrameWait(&module->host->activity.data.flags.byte.hi, -1);
                }
            }
            break;
        case MSG_WAS_HIT:
            if (message->arg2.kind <= 2) {
                module->flags56.b0 = 1;
                module->order = 0;
                module->beaten_target = 0;
            }
            IdleModule_interrupt(module, 0);
            break;
        case MSG_ATTACK_AT_ME:
            if (module->state != IDLE_TARGET_INVISIBLE) {
                module->flags56.b0 = 1;
                IdleModule_interrupt(module, 1);
            }
            break;
        case MSG_ATTACK_RANGE:
            module->flags56.b0 = 1;
            break;
        case MSG_ATTACK_DISTANCE:
            module->flags56.b0 = module->order != 0;
            break;
        case MSG_SCRIPT_OVERRIDE:
            if (module->manager->script_override) module->flags56.b0 = 1;
            else module->flags56.b0 = module->order != 0;
            break;
        case MSG_HOLD_BLOCK:
            module->flags56.b0 = 1;
            break;
        case MSG_ORDER:
            if (message->arg2.kind & 2) {
                module->order = message->arg.value;
                if (message->arg.value) module->flags56.b0 = 1;
            }
            break;
        case MSG_ROLE:
            if (module->manager->melee_flag != MELEE_ATTACKER) module->flags56.b0 = 0;
            break;
        }
    }
}
