/* 80143060 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_read_notes */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record reached through health +0x310) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* battle stats field names from include/include/battlestats_generated.h */
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
/* one message: who or what it is about, a value, its kind and who has read it */
struct Message {
    union { struct Character *who; u32 number; u8 on; } about;
    int value;
    u8 isFree;
    u8 flag;
    int type;
    int readers;
};
/* ten messages in a ring; a message that every reader has seen is thrown away */
struct MessageRing {
    Message message[10];
    int pending;
    int wanted;
    int reader;
    s8 at;
    u8 live;
    s8 start;
    int Wants(int type) {
        type = wanted & type;
        return type;
    }
    int WantsThis() { return Wants(message[at].type); }
    Message *Find() {
        u8 again;
        do {
            again = 0;
            while (message[at].isFree) {
                if (++at == 10) at = 0;
                if (at == start) return 0;
            }
            {
                Message *m = &message[at];
                if (m->readers & reader) {
                    again = 1;
                    m->isFree = 1;
                    m->type = 1;
                    m->flag = 0;
                    live--;
                } else {
                    m->readers |= reader;
                    if (!WantsThis()) {
                        again = 1;
                        if (++at == 10) at = 0;
                        if (at == start) return 0;
                    }
                }
            }
        } while (again);
        return &message[at];
    }
    Message *First(int who) {
        at = start;
        reader = who;
        return Find();
    }
    Message *Next() {
        if (++at == 10) at = 0;
        if (at == start) return 0;
        return Find();
    }
};
struct Stats {
    char p0[0x5c];
    s8 mullered_block_count;
    char p5d[3];
    s8 block_skill;
    s8 totally_mullered_block_count;
    char p62[4];
    s8 dodge_skill;
    char p67[0x77 - 0x67];
    u8 : 4, uninterruptible_attacks : 2, : 2;
    char p78;
    Bits flags_79;
    Bits flags_7a;
};
struct Skeleton { char p0[0x61c]; int battleTable; };
struct Character {
    char p0[0xc4];
    int type;
    char pc8[0x188 - 0xc8];
    Skeleton *skeleton;
    char p18c[0x24c - 0x18c];
    Bits activity;
    Bits activity2;
    char p24e[0x254 - 0x24e];
    int activityId;
    char p258[0x310 - 0x258];
    Stats *stats;
    char p314[0x334 - 0x314];
    float time_since_clash;    /* counts while neither side of state30c.b0 / b1 is set (8009fc08) */
    char p338[0x340 - 0x338];
    s8 muller_count_a;
    s8 muller_count_b;
    s8 muller_count_c;
    char p343[0x34c - 0x343];
    int mode;
    u8 retaliate_level;
};
struct Owner { char p0[0xc0]; void *power; };    /* the same Character, as the manager uses it */
struct CombatManager {
    u8 active;
    char p1[7];
    MessageRing ring;
    char pe0[0xfc - 0xe0];
    Owner *owner;
    int char_class;
    void *navigator;
    void *steering;
    char p10c[0x11c - 0x10c];
    int melee_flag;
    char p120[0x134 - 0x120];
    int battle_mode_a;
};
struct TargetModule { char p0[0xac]; int attack; };
struct ComboTable { char p0[0x48]; float range[10]; float impact_time[10]; };
/* decides when a computer fighter strikes */
struct MeleeModule {
    char p0[0x1c];
    int reader;
    char p20[0x28 - 0x20];
    CombatManager *manager;
    Character *host;
    TargetModule *navigator;
    char p34[0x3c - 0x34];
    Character *target;
    char p40[4];
    int state;
    char p48[4];
    float wait;
    float replan_timer;
    float aggression_timer;
    char p58[0x60 - 0x58];
    int x60;    /* set to 0 here and in 80142f44, never read (searched 80141be4 .. 80146000) */
    Bits flags64;
    Bits flags65;
    char p66[0x6c - 0x66];
    u8 bash_octant;
    u8 blocked;
    u8 blockLimit;
    char p6f[0x78 - 0x6f];
    u8 select_state;
    Bits flags79;
    u8 walk_pos;
    u8 chosen_attack;
    int walk_dir;
    float best_score;
    float attack_range;
    float attack_impact_time;
    char p8c[4];
    int launched_attack;
};
struct DebugPause { u8 paused; u8 x1; };    /* 800e80c8 */
extern "C" {
extern DebugPause sda_m7068;
extern s8 sda_m6f19;
extern u8 sda_m6f1a;
extern char sda_m6630;
float Rng_float(char *);
void MeleeModule_set_state(MeleeModule *, int);
void MeleeModule_choose_state(MeleeModule *);
u8 attacker_in_front_of(Character *, Character *, float);
ComboTable *AttackTable_get(Character *);
void SteeringHelper_look_at(void *, Character *, float);
void TargetModule_suspend(void *);
void MeleeModule_read_notes(MeleeModule *a);
}
static inline u8 IsPaused() {
    u8 on = 0;
    if (sda_m7068.x1 != 0 || sda_m7068.paused != 0) on = 1;
    return on;
}
static inline void StopCombo(MeleeModule *a) {
    if (a->select_state) {
        a->walk_pos = 0;
        a->chosen_attack = 0;
        a->flags79.b4 = 0;
        a->best_score = 1e30f;
        a->select_state = 0;
        a->walk_dir = 0;
    }
}
static inline u8 IsWornDown(Character *f) {
    u8 worn;
    if (f->muller_count_a >= f->stats->mullered_block_count || f->muller_count_b >= f->stats->totally_mullered_block_count) worn = 1;
    else worn = 0;
    return worn;
}
/* a chance part of the wait */
static inline void SetWait(MeleeModule *a) {
    float least = 0.0f;
    float span;
    span = 0.1f * (float)a->host->retaliate_level;
    if (a->target && a->target->time_since_clash > 0.1f * (float)a->target->retaliate_level) span = 1.0f;
    a->wait = 0.5f * (span * Rng_float(&sda_m6630)) + least;
}
/* the same, and a fixed part on top */
static inline void SetLongWait(MeleeModule *a) {
    float least = 0.0f;
    float span;
    span = 0.1f * (float)a->host->retaliate_level;
    if (a->target && a->target->time_since_clash > 0.1f * (float)a->target->retaliate_level) span = 1.0f;
    a->wait = 0.5f * (span * Rng_float(&sda_m6630)) + least;
    a->wait = 0.5f * span + a->wait;
}
static inline int IdOf(const CombatManager *s) { return s->char_class; }
static inline int Mode(const Character *f) { return f->mode; }
static inline s8 HitsToBlock(Character *f) {
    s8 n;
    if (f->mode == 5) n = 5;
    else n = f->stats->block_skill;
    return n;
}
static inline s8 HitsToDodge(Character *f) {
    s8 n;
    if (Mode(f) == 5) n = 5;
    else n = f->stats->dodge_skill;
    return n;
}
/* reads the messages for this fighter and acts on them */
void MeleeModule_read_notes(MeleeModule *a) {
    Message *m;
    for (m = a->manager->ring.First(1 << a->reader); m != 0; m = a->manager->ring.Next()) {
        switch (m->type) {
        case 3:
            break;
        case 2:
            if (a->target != m->about.who) {
                a->target = m->about.who;
                StopCombo(a);
                a->launched_attack = 0;
                a->flags64.b3 = 0;
                a->wait = 0.0f;
                a->replan_timer = 0.0f;
                MeleeModule_choose_state(a);
            }
            break;
        case 4:
            if (a->target && a->target == m->about.who && m->value <= 2) {
                Character *f = a->host;
                if (IsWornDown(f)) {
                    if (a->flags64.b0 && !attacker_in_front_of(f, a->target, 0.0f)) {
                        if (a->blocked >= a->blockLimit) MeleeModule_set_state(a, 0x10);
                        else {
                            a->blocked++;
                            MeleeModule_set_state(a, 10);
                        }
                    } else if (a->flags64.b1 && (a->host->muller_count_b >= a->host->stats->totally_mullered_block_count || Rng_float(&sda_m6630) < 0.333f)) {
                        MeleeModule_set_state(a, 0x12);
                    } else {
                        MeleeModule_set_state(a, 10);
                    }
                } else {
                    MeleeModule_set_state(a, 10);
                }
            }
            break;
        case 0x100:
            if (a->target && m->value == IdOf(a->manager) && a->manager->melee_flag == 1) {
                int n = m->about.number;
                if (n != 0) {
                    ComboTable *t;
                    StopCombo(a);
                    a->launched_attack = 0;
                    a->best_score = 0.0f;
                    a->chosen_attack = n - 0x31;
                    a->flags79.b3 = 1;
                    a->flags79.b4 = 1;
                    t = AttackTable_get(a->host);
                    a->attack_range = t->range[a->chosen_attack];
                    a->attack_impact_time = t->impact_time[a->chosen_attack];
                    a->select_state = 3;
                    MeleeModule_set_state(a, 7);
                } else {
                    StopCombo(a);
                    a->launched_attack = 0;
                    MeleeModule_set_state(a, 3);
                }
            }
            break;
        case 0x800:
            if (a->target && m->about.number != 5 && !*(u8 *)&m->value) {
                SetLongWait(a);
                if (m->about.number == 0x13) a->wait += 2.5f;
            }
            break;
        case 0x2000:
            a->x60 = 0;
            if (a->manager->melee_flag == 1) {
                int k = a->manager->battle_mode_a;
                if (k == 1 || k == 2) {
                    a->wait = 0.0f;
                } else if (m->about.on || !a->host->stats->flags_7a.b3) {
                    SetWait(a);
                } else {
                    a->wait = 0.0f;
                }
            } else {
                a->navigator->attack = 0x184;
                StopCombo(a);
                a->launched_attack = 0;
                a->wait = 0.0f;
            }
            MeleeModule_choose_state(a);
            break;
        case 0x20000:
            MeleeModule_choose_state(a);
            break;
        case 0x80000: {
            u8 b = 0;
            Stats *s = a->host->stats;
            if (s->flags_79.b7 || s->flags_7a.b0) b = 1;
            if (b) {
                a->flags64.b6 = *(u8 *)&m->value;
                a->bash_octant = m->about.number;
            }
            break;
        }
        case 0x40000:
            if (a->manager->melee_flag == 1) a->aggression_timer = 1.0f;
            if (*(u8 *)&m->value || (a->target && a->target->time_since_clash > 2.0f * (0.1f * (float)a->target->retaliate_level))) a->wait = 0.0f;
            break;
        case 8:
            switch (m->value) {
            case 3:
                if (!sda_m6f19) {
                    sda_m6f1a = 1;
                    sda_m6f19 = 1;
                }
                if (sda_m6f1a) {
                    Character *t = a->target;
                    if (t == m->about.who && t->activityId == 0x21 && a->manager->melee_flag == 1) {
                        SetLongWait(a);
                        if (a->state == 7 || a->state == 8) MeleeModule_set_state(a, 3);
                    }
                }
            case 0:
            case 1:
            case 2: {
                Character *f = a->host;
                if ((HitsToBlock(f) == 0 && HitsToDodge(f) == 0) || f->stats->uninterruptible_attacks) {
                    Stats *s = f->stats;
                    if ((IsWornDown(f) || f->muller_count_c > s->totally_mullered_block_count) && a->manager->melee_flag == 1) {
                        if (f->activityId == 0x3d) {
                            f->activity.b1 = 1;
                            f->activity.b4 = 1;
                            f->activity2.b3 = 1;
                        }
                        a->wait = 0.0f;
                        a->aggression_timer = 1.0f;
                        a->flags65.b2 = 1;
                        MeleeModule_set_state(a, 0x10);
                    }
                }
                if (a->flags64.b2 && (m->about.who)->type == 0 && (m->value == 2 || m->value == 0) && (m->about.who)->skeleton->battleTable == 0x53) {
                    if (!a->flags65.b2) {
                        a->wait -= 0.25f * (0.1f * (float)a->host->retaliate_level);
                        if (a->wait <= 0.0f) {
                            MeleeModule_set_state(a, 0x10);
                            a->flags65.b2 = IsWornDown(a->host);
                        }
                    } else {
                        a->wait = 0.0f;
                    }
                }
                if (m->value == 0 && a->host->type == 0x24) {
                    CombatManager *w = a->manager;
                    Character *id = m->about.who;
                    if (w->active && w->owner->power == 0) {
                        if (!IsPaused()) {
                            SteeringHelper_look_at(w->steering, id, 1.0f);
                            TargetModule_suspend(w->navigator);
                        }
                    }
                }
                break;
            }
            }
            break;
        case 0x2000000:
            MeleeModule_choose_state(a);
            break;
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Stats, AT(Stats, mullered_block_count, Shared_BattleStats, mullered_block_count) && AT(Stats, block_skill, Shared_BattleStats, block_skill) && AT(Stats, totally_mullered_block_count, Shared_BattleStats, totally_mullered_block_count) &&
    AT(Stats, dodge_skill, Shared_BattleStats, dodge_skill) && AFTER(Stats, p67, Shared_BattleStats, flags77) && AT(Stats, p78, Shared_BattleStats, flags78) &&
    AT(Stats, flags_79, Shared_BattleStats, flags79) && AT(Stats, flags_7a, Shared_BattleStats, flags7a));
SAME_LAYOUT(Character, AT(Character, type, Shared_Character, char_type) && AT(Character, skeleton, Shared_Character, anim.skeleton) && AT(Character, activity, Shared_Character, activity) &&
    AT(Character, activity2, Shared_Character, activity.data.flags.byte.lo) && AT(Character, activityId, Shared_Character, activity.data.id) && AT(Character, stats, Shared_Character, health.stats) &&
    AT(Character, time_since_clash, Shared_Character, health.time_since_clash) && AT(Character, muller_count_a, Shared_Character, health.muller_count_a) && AT(Character, muller_count_b, Shared_Character, health.muller_count_b) &&
    AT(Character, muller_count_c, Shared_Character, health.muller_count_c) && AT(Character, mode, Shared_Character, health.mode) && AT(Character, retaliate_level, Shared_Character, health.retaliate_level));
SAME_LAYOUT(Owner, AT(Owner, power, Shared_Character, power));
SAME_LAYOUT(CombatManager, AT(CombatManager, active, Shared_CombatManager, active) && AT(CombatManager, ring, Shared_CombatManager, ring) && AT(CombatManager, owner, Shared_CombatManager, owner) &&
    AT(CombatManager, char_class, Shared_CombatManager, char_class) && AT(CombatManager, navigator, Shared_CombatManager, navigator) && AT(CombatManager, steering, Shared_CombatManager, steering) &&
    AT(CombatManager, melee_flag, Shared_CombatManager, melee_flag) && AT(CombatManager, battle_mode_a, Shared_CombatManager, battle_mode_a));
