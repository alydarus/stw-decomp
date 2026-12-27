/* hit_resolve_block @ 8004a71c EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra). shield/block resolution, exact without volatile, int one or byte puns.
   Evidence: mode re-read after the f5d0 test = the const ignores_hits() predicate, identical to the one in exact 8004c384 (no volatile needed).
   Evidence: li 1 scheduled before the first lbz of the activity flag bytes = set_0812 writes through a local pointer to the flag byte (setter form).
   Evidence: extsh before subf on the shield = s16 damage parameter; imm/skip tested with clrlwi. = bool (C++).
   Evidence: dbg[1] read through a pointer before the direct byte 0 read (r13-0x7068), as in the catalogue. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef struct Character Character;
typedef struct PowerState PowerState;

extern "C" {
extern u8 sda_m7068[2];
void Health_break_shield(Health *h, int a);
void SoundSystem_PlayCharacterSound(Character *c, int sound, int a);
void Character_SpawnShieldDebris(Character *c, Character *by);
void Character_SpawnBlockSparks(Character *c, Character *by);
void CombatManager_PostBlocked(CombatManager *ai, int on);
void SteeringHelper_look_at(void *steering, Character *by, f32 k);
void TargetModule_suspend(void *navigator);
void Character_RumbleLong(Character *c);
void Character_notify_ai_of_hit(Character *c, Character *by, int how);
void Activities_StartBlockImpactFrom(ActivityData *a, Character *by, int impact, int x);
void Activities_StartImpactAnimFrom(ActivityData *a, Character *by, int level, int impact, int x);
void CountX34__7TacticsFP9Character(Health *h, Character *by);
}

static inline void set_0812(ActivityData *a)
{
    Bits8 *b = &a->flags.byte.hi;
    b->b1 = 1;
    b->b4 = 1;
    a->flags.half.f11 = 1;
}

static inline u8 ignores_hits(const Character *c)
{
    u8 r = 0;
    if (c->flags5d0.b3 || c->health.mode == 2 || c->health.mode == 4 || c->flags233.b0) r = 1;
    return r;
}

static inline void hit_shield(Character *c, u8 breakable, s16 dmg)
{
    if (breakable) {
        c->health.shield_strength -= dmg;
        if (c->health.shield_strength <= 0) {
            Health_break_shield(&c->health, 0);
            SoundSystem_PlayCharacterSound(c->health.owner, 0x20, -1);
        }
    }
}

extern "C" int hit_resolve_block(Character *victim, Character *by, void *at, int *dmg, bool forced)
{
    if (by->char_type == 0 && *dmg >= victim->health.stats->max_health >> 1) forced = true;
    if (forced) {
        u8 breakable = victim->health.stats->flags79.b4;
        if (breakable) {
            bool imm = victim->flags5d0.b3 || victim->health.mode == 2 || victim->health.mode == 3;
            if (!imm) {
                hit_shield(victim, breakable, victim->health.stats->max_shield_strength);
                Character_SpawnShieldDebris(victim, by);
            }
        }
        if (victim->char_type == 0xd) {
            CombatManager *ai;
            CombatManager_PostBlocked(victim->combat_mgr, 1);
            ai = victim->combat_mgr;
            if (ai->active && ai->owner->power == NULL) {
                u8 *dbg = sda_m7068;
                bool skip = dbg[1] || sda_m7068[0];
                if (!skip) {
                    SteeringHelper_look_at(ai->steering, by, 8.0f);
                    TargetModule_suspend(ai->navigator);
                }
            }
        }
        return 1;
    }
    switch ((WHOLE_BYTE(by->health.stats->flags77) >> 6 & 0x3)) {
    case 0: {
        if (victim->health.mode == 6) break;
        if (!ignores_hits(victim)) {
            u8 breakable = victim->health.stats->flags79.b4;
            if (breakable) {
                int d;
                if (by->activity.data.id == 0x24 || by->activity.data.id == 0x2e) d = *dmg;
                else d = *dmg / 8;
                hit_shield(victim, breakable, d);
                Character_SpawnShieldDebris(victim, by);
            }
            Character_SpawnBlockSparks(victim, by);
            if ((!victim->state30c.b1 || by->activity.data.id == 0x24) && !victim->flags235.b4) {
                if (!victim->health.flags42.b0) {
                    set_0812(&victim->activity.data);
                    Activities_StartBlockImpactFrom(&victim->activity.data, by, 0xf, 0);
                    CountX34__7TacticsFP9Character(&victim->health, by);
                } else {
                    set_0812(&victim->activity.data);
                    Activities_StartImpactAnimFrom(&victim->activity.data, by, 2, 0xf, 0);
                }
            } else {
                victim->flags235.b5 = 1;
            }
            by->flags239.b4 = 1;
            Character_notify_ai_of_hit(victim, by, 0);
            return 0;
        }
        if (victim->char_type == 0) Character_RumbleLong(victim);
        break;
    }
    case 1:
        *dmg = 0;
        Character_SpawnBlockSparks(victim, by);
        break;
    case 2:
        *dmg >>= 1;
        if (*dmg == 0) Character_SpawnBlockSparks(victim, by);
        break;
    }
    return 1;
}
