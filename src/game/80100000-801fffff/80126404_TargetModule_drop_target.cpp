/* TargetModule_drop_target @ 80126404  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon, reworked by Claude Opus 5.5, header reviewed by Codex); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Release the current target (+0x2c), save it at +0x30 and clear +0x2c.
 * GC call sites: 801254c4, 80125654, 801257ec, 801259bc. Xbox counterpart: 0xc6110.
 * CharacterFns and TargetModule follow the 801271a0 excerpt in context/801265e4.md. HealthFns is a local view starting at
 * Character::health (character_generated.h). health_generated.h only covers the first 0x44 bytes.
 * GC 80126494..98 passes target+0x310 to 800a1580. Xbox 0xc6159..5f passes target+0x3a0 to 0xa1fb0.
 * lower_attacker_num models Xbox 0xc5e70 (called at 0xc617c with ECX = target+0x3a0). It subtracts or clears the
 * count and updates both threshold bits. GC 801264a0..8012651c keeps the target in r7.
 * BattleStats::effective_attacker_num is uchar in battlestats_generated.h but used as s8 here
 * (GC extsb at 801264b0, Xbox movsx at 0xc5e70). The comparison is unsigned on both platforms.
 * Grey area: infer get_farthest_attacker() for the read and a direct clear from DropTarget in context/801265e4.md:335.
 * GC 80126530..48 repeats at 8012749c, 801276cc and 80128160. The bytes do not establish const qualification. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

namespace {

/* functions of this file on the shared Health */
struct HealthFns : Health {
    void lower_attacker_num(s8 n)
    {
        if (attacker_num_sum > n) {
            attacker_num_sum = attacker_num_sum - n;
        } else {
            attacker_num_sum = 0;
        }
        flags120.b0 = attacker_num_sum >= stats->ideal_min_attackers;
        flags120.b1 = attacker_num_sum >= stats->ideal_min_attackers * 2;
    }
};

struct Crowd {
    char pad0[0x10];
    u8 lone_attackers;
    char pad11;
    u16 crowd_attackers;
};

/* functions of this file on the shared Character */
struct CharacterFns : Character {
    Character *get_farthest_attacker() const { return health.farthest_attacker; }
    Crowd *get_crowd() { return (Crowd *)crowd; }
    HealthFns *get_health() { return (HealthFns *)&health; }
};

} // namespace

struct TargetModule {
    char pad0[0x24];
    CharacterFns *owner;
    char pad28[4];
    CharacterFns *target;
    CharacterFns *prev_target;
    char pad34[4];
    f32 scan_timer;
    char pad3c[4];
    int target_change;
    char pad44[0x74 - 0x44];
    Bits8 f74;
};


extern "C" {
void Tactics_LeaveGroup(Health *o, Character *f);
void TargetModule_drop_target(TargetModule *o);
}

void TargetModule_drop_target(TargetModule *o)
{
    if (o->target && o->target->crowd) {
        if (o->owner->crowd) {
            o->target->get_crowd()->crowd_attackers--;
        } else {
            o->target->get_crowd()->lone_attackers--;
        }
    }
    if (o->f74.b2) {
        o->f74.b1 = 1;
        o->f74.b2 = 0;
    }
    if (o->target) {
        Tactics_LeaveGroup(&o->target->health, o->owner);
        o->target->get_health()->lower_attacker_num(o->owner->health.stats->effective_attacker_num);
        o->f74.b6 = 1;
        o->scan_timer = 0.0f;
        if (o->target->get_farthest_attacker() == o->owner) {
            o->target->health.farthest_attacker = 0;
        }
    }
    o->f74.b0 = 1;
    o->prev_target = o->target;
    o->target_change = 1;
    o->target = 0;
}
