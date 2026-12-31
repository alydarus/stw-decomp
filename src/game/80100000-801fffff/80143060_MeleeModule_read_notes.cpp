/* 80143060 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_read_notes; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The melee module reads its messages: what has happened to this fighter or his target decides whether he strikes now, waits again or
 * plans anew. Messages: match/message_types.h; fields: match/melee_module.h (attack_timer is the wait before the next attack).
 * "Mullered" (the game's own word, battle.txt) means hit several times in a row. */
//CPP
#include "match/ctx.h"
#include "include/activity_ids.h"
#include "include/anim_ids.h"
#include "include/gc_types.h"
#include "include/game_enums.h"
#include "include/skeleton_generated.h"
#include "match/melee_module.h"
#include "match/message_ring.h"
#include "match/message_types.h"

/* MeleeModule::state, by what 80142804 runs for it */
enum {
    MELEE_RING = 3,             /* waits for his next attack */
    MELEE_SELECT = 7,           /* looks for an attack */
    MELEE_ATTACK = 8,
    MELEE_RECOVER = 10,         /* he has been hit; 80142ae0 */
    MELEE_ATTACK_AT_ONCE = 16,  /* 80141f68 starts it */
    MELEE_STATE_18 = 18         /* goes on to MELEE_SELECT */
};
enum { SELECT_LAUNCH = 3 };     /* MeleeModule::select_state: the attack is chosen */
enum { MELEE_ATTACKER = 1 };    /* CombatManager::melee_flag */

struct GamePause { u8 paused; u8 x1; };    /* 800e80c8 */
extern "C" {
extern GamePause sda_m7068;
s8 sda_m6f19;
u8 sda_m6f1a;
extern char sda_m6630;                  /* the random numbers */
float Rng_float(char *);
void MeleeModule_set_state(MeleeModule *, int);
void MeleeModule_choose_state(MeleeModule *);
u8 attacker_in_front_of(Character *, Character *, float);
AIAttackTable *AttackTable_get(Character *);
void SteeringHelper_look_at(void *, Character *, float);
void TargetModule_suspend(void *);
void MeleeModule_read_notes(MeleeModule *module);
}
static inline u8 IsPaused() {
    u8 on = 0;
    if (sda_m7068.x1 != 0 || sda_m7068.paused != 0) on = 1;
    return on;
}
/* forget the attack that was being chosen */
static inline void StopSelecting(MeleeModule *module) {
    if (module->select_state) {
        module->walk_pos = 0;
        module->chosen_attack = 0;
        module->flags79.b4 = 0;
        module->best_score = 1e30f;
        module->select_state = 0;
        module->walk_dir = 0;
    }
}
static inline u8 IsMullered(Character *c) {
    u8 is;
    if (c->health.muller_count_a >= c->health.stats->mullered_block_count || c->health.muller_count_b >= c->health.stats->totally_mullered_block_count) is = 1;
    else is = 0;
    return is;
}
/* the wait before the next attack: ATTACK_INTERVAL_TIME times 0 to 0.5. A target that nobody fights with counts as an interval of 1 s */
static inline void SetShortWait(MeleeModule *module) {
    float least = 0.0f;
    float interval;
    interval = 0.1f * (float)module->base.host->health.retaliate_level;
    if (module->base.target && module->base.target->health.time_since_clash > 0.1f * (float)module->base.target->health.retaliate_level) interval = 1.0f;
    module->attack_timer = 0.5f * (interval * Rng_float(&sda_m6630)) + least;
}
/* the same, times 0.5 to 1 */
static inline void SetLongWait(MeleeModule *module) {
    float least = 0.0f;
    float interval;
    interval = 0.1f * (float)module->base.host->health.retaliate_level;
    if (module->base.target && module->base.target->health.time_since_clash > 0.1f * (float)module->base.target->health.retaliate_level) interval = 1.0f;
    module->attack_timer = 0.5f * (interval * Rng_float(&sda_m6630)) + least;
    module->attack_timer = 0.5f * interval + module->attack_timer;
}
static inline int TypeOf(const CombatManager *manager) { return manager->char_class; }
static inline int BattleModeOf(const Character *c) { return c->health.mode; }
/* a DAMAGE_MAGNET is worse at both */
static inline s8 BlockSkill(Character *c) {
    s8 skill;
    if (c->health.mode == BM_DAMAGE_MAGNET) skill = 5;
    else skill = c->health.stats->block_skill;
    return skill;
}
static inline s8 DodgeSkill(Character *c) {
    s8 skill;
    if (BattleModeOf(c) == BM_DAMAGE_MAGNET) skill = 5;
    else skill = *(s8 *)&c->health.stats->dodge_skill;      /* read with a sign here, extsb */
    return skill;
}
void MeleeModule_read_notes(MeleeModule *module) {
    MsgSlot *message;
    for (message = MsgRing_First(&module->base.manager->ring, 1 << module->base.module_index); message != 0; message = MsgRing_Next(&module->base.manager->ring)) {
        switch (message->type) {
        case 3:                 /* the DOL has this empty case; no message has two bits */
            break;

        case MSG_NEW_TARGET:
            if (module->base.target != message->arg.sender) {
                module->base.target = message->arg.sender;
                StopSelecting(module);
                module->launched_attack = 0;
                module->flags64.b3 = 0;
                module->attack_timer = 0.0f;
                module->replan_timer = 0.0f;
                MeleeModule_choose_state(module);
            }
            break;

        case MSG_WAS_HIT:       /* by a blow of his own target */
            if (module->base.target && module->base.target == message->arg.sender && message->arg2.kind <= 2) {
                Character *self = module->base.host;
                if (IsMullered(self)) {
                    /* flags64.b0: a Gigantes warrior, Ares or Beowulf answers a blow from behind; b1: the Gigantes warrior alone (80141be4) */
                    if (module->flags64.b0 && !attacker_in_front_of(self, module->base.target, 0.0f)) {
                        if (module->blocked >= module->block_limit) MeleeModule_set_state(module, MELEE_ATTACK_AT_ONCE);
                        else {
                            module->blocked++;
                            MeleeModule_set_state(module, MELEE_RECOVER);
                        }
                    } else if (module->flags64.b1 && (module->base.host->health.muller_count_b >= module->base.host->health.stats->totally_mullered_block_count || Rng_float(&sda_m6630) < 0.333f)) {
                        MeleeModule_set_state(module, MELEE_STATE_18);
                    } else {
                        MeleeModule_set_state(module, MELEE_RECOVER);
                    }
                } else {
                    MeleeModule_set_state(module, MELEE_RECOVER);
                }
            }
            break;

        case MSG_DODGED:        /* he has dodged; answer with the attack that is named, if any */
            if (module->base.target && message->arg2.kind == TypeOf(module->base.manager) && module->base.manager->melee_flag == MELEE_ATTACKER) {
                int clip = message->arg.value;
                if (clip != 0) {
                    AIAttackTable *attacks;
                    StopSelecting(module);
                    module->launched_attack = 0;
                    module->best_score = 0.0f;
                    module->chosen_attack = clip - ANIM_ATTACK1;
                    module->flags79.b3 = 1;
                    module->flags79.b4 = 1;
                    attacks = AttackTable_get(module->base.host);
                    module->attack_range = attacks->range[module->chosen_attack];
                    module->attack_impact_time = attacks->impact_time[module->chosen_attack];
                    module->select_state = SELECT_LAUNCH;
                    MeleeModule_set_state(module, MELEE_SELECT);
                } else {
                    StopSelecting(module);
                    module->launched_attack = 0;
                    MeleeModule_set_state(module, MELEE_RING);
                }
            }
            break;

        case MSG_OWN_BLOW:      /* another module has started an attack: wait again */
            if (module->base.target && (u32)message->arg.value != STARTED_BY_MELEE && !message->arg2.on) {
                SetLongWait(module);
                if ((u32)message->arg.value == STARTED_BY_POWER_SPECIAL) module->attack_timer += 2.5f;
            }
            break;

        case MSG_ROLE:          /* he got or lost his turn in the melee */
            module->unread_60 = 0;
            if (module->base.manager->melee_flag == MELEE_ATTACKER) {
                int mode = module->base.manager->battle_mode_a;
                if (mode == 1 || mode == 2) {
                    module->attack_timer = 0.0f;
                } else if (message->arg.on || !module->base.host->health.stats->flags7a.b3) {       /* not ATTACK_IMMEDIATELY */
                    SetShortWait(module);
                } else {
                    module->attack_timer = 0.0f;
                }
            } else {
                module->base.navigator->attack = 0x184;         /* number of clips: none */
                StopSelecting(module);
                module->launched_attack = 0;
                module->attack_timer = 0.0f;
            }
            MeleeModule_choose_state(module);
            break;

        case MSG_SCRIPT_OVERRIDE:
            MeleeModule_choose_state(module);
            break;

        case MSG_OCTANT: {      /* only for those who can bash or kick */
            u8 can = 0;
            BattleStats *stats = module->base.host->health.stats;
            if (stats->flags79.b7 || stats->flags7a.b0) can = 1;
            if (can) {
                module->flags64.b6 = message->arg2.on;
                module->bash_octant = message->arg.value;
            }
            break;
        }

        case MSG_ATTACK_ALLOWED:        /* everybody may step in; at once, or if the target has had no fight for two of its intervals */
            if (module->base.manager->melee_flag == MELEE_ATTACKER) module->aggression_timer = 1.0f;
            if (message->arg2.on || (module->base.target && module->base.target->health.time_since_clash > 2.0f * (0.1f * (float)module->base.target->health.retaliate_level))) module->attack_timer = 0.0f;
            break;

        case MSG_ATTACK_AT_ME:
            switch (message->arg2.kind) {
            case NOTE_NEARBY_SHIELD_BASH:
                if (!sda_m6f19) {
                    sda_m6f1a = 1;
                    sda_m6f19 = 1;
                }
                if (sda_m6f1a) {                    /* always 1: keep away while the target bashes */
                    Character *target = module->base.target;
                    if (target == message->arg.sender && target->activity.data.id == ACTIVITY_SHIELD_BASH && module->base.manager->melee_flag == MELEE_ATTACKER) {
                        SetLongWait(module);
                        if (module->state == MELEE_SELECT || module->state == MELEE_ATTACK) MeleeModule_set_state(module, MELEE_RING);
                    }
                }
            case NOTE_SWEEP_ATTACK:
            case 1:
            case NOTE_ATTACK: {
                Character *self = module->base.host;
                /* who neither blocks nor dodges, or cannot be interrupted, strikes back after enough hits, even out of his stagger */
                if ((BlockSkill(self) == 0 && DodgeSkill(self) == 0) || (WHOLE_BYTE(self->health.stats->flags77) >> 2 & 3)) {      /* UNINTERRUPTIBLE_ATTACKS */
                    BattleStats *stats = self->health.stats;
                    if ((IsMullered(self) || self->health.muller_count_c > stats->totally_mullered_block_count) && module->base.manager->melee_flag == MELEE_ATTACKER) {
                        if (self->activity.data.id == ACTIVITY_IMPACT_ANIM) {
                            self->activity.data.flags.byte.hi.b1 = 1;
                            self->activity.data.flags.byte.hi.b4 = 1;
                            self->activity.data.flags.byte.lo.b3 = 1;
                        }
                        module->attack_timer = 0.0f;
                        module->aggression_timer = 1.0f;
                        module->flags65.b2 = 1;
                        MeleeModule_set_state(module, MELEE_ATTACK_AT_ONCE);
                    }
                }
                /* HAMMER_SAVVY (flags64.b2, 80141be4): he attacks into the slow swings of the hero's axe; each one shortens his wait by a quarter of the interval */
                if (module->flags64.b2 && message->arg.sender->char_type == CT_THE_SPARTAN && (message->arg2.kind == NOTE_ATTACK || message->arg2.kind == NOTE_SWEEP_ATTACK) && message->arg.sender->anim.skeleton->battle_table == CT_THE_SPARTAN_USING_AXE) {
                    if (!module->flags65.b2) {
                        module->attack_timer -= 0.25f * (0.1f * (float)module->base.host->health.retaliate_level);
                        if (module->attack_timer <= 0.0f) {
                            MeleeModule_set_state(module, MELEE_ATTACK_AT_ONCE);
                            module->flags65.b2 = IsMullered(module->base.host);
                        }
                    } else {
                        module->attack_timer = 0.0f;
                    }
                }
                /* a berserker turns to the one who sweeps */
                if (message->arg2.kind == NOTE_SWEEP_ATTACK && module->base.host->char_type == CT_BARBARIAN_BERSERKER) {
                    CombatManager *manager = module->base.manager;
                    Character *attacker = message->arg.sender;
                    if (manager->active && manager->owner->power == 0) {
                        if (!IsPaused()) {
                            SteeringHelper_look_at(manager->steering, attacker, 1.0f);
                            TargetModule_suspend(manager->navigator);
                        }
                    }
                }
                break;
            }
            }
            break;

        case MSG_TOTALLY_MULLERED:
            MeleeModule_choose_state(module);
            break;
        }
    }
}
