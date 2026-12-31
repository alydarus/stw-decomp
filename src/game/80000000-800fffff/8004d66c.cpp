/* 8004d66c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeHit2__FP9CharacterP9CharacterUsiiUc; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* A shield bash or its wave reaches a character (80027154, 800ddb6c): it does no damage, it breaks the guard and throws or pushes.
 * Who guards with charged power pays 100 of it and stands. force: both callers give 0; the branches for it (a harder push with a bolt of
 * lightning, 30 damage from Crassus) are not reached from the code that is left in the game.
 * Names: number names of the DOL (game_enums.h, character_sounds.h). */
//CPP
#include "match/ctx.h"

#include "match/N1/critical/ctx_crit.h"
#include "match/player_progress.h"
#include "include/character_sounds.h"
#include "include/power_state.h"
#include "include/score_events.h"

enum { SOUND_SHIELD_HIT = 5 };          /* kind for 80159fc0: SHIELD_HIT_FLESH and so on in the DOL's table 80324238 */
enum { GUARD_POWER_COST = 100 };
enum { NO_BONE = 0x23 };                /* the reaction starts from no bone in particular */
/* the number given to Tactics_CountHitTaken (8009fb54) goes off the first muller counter of the victim: the harder the bash, the more */
extern Character *g_player;
extern unsigned char D_803d6c24[];     /* the lightning bolts */
extern "C" bool PowerState_is_lightning_active(void *power);
extern "C" void Character_RumbleLong(Character *c);
extern "C" void SoundSystem_PlayCharacterSound(Character *c, int id, int arg);
extern "C" void Speech_react_to_hit(Character *c);
extern "C" void Speech_say_line5_if_near(Character *c);
extern "C" void PowerState_record_hit(void *power, Character *c);
extern "C" void SoundSystem_PlayMeleeHitSounds(Character *a, Character *b);
extern "C" bool attack_comes_from_front(Character *victim, void *pt);
extern "C" void ScoreCounters_AddEvent(StatCounters *s, int event);
extern "C" void Character_RumbleShort(Character *c);
extern "C" bool Character_TakeSimpleDamage(Character *c, int dmg, Character *by);
extern "C" int Character_ApplyDamage(Character *c, int dmg, Character *by, int force);
extern "C" void Character_SpawnShieldSparks(Character *v, Character *a, int x);
extern "C" void Character_SpawnHeadSparks(Character *v, Character *a);
extern "C" void SoundSystem_PlayWeaponSound(int k, Character *v);
extern "C" void Activities_StartBlockImpactFrom(void *act, Character *a, int k, int t);
extern "C" void Plasma_StartShieldBolt(void *t, Character *a, Character *b);
extern "C" void PowerState_spend_power(void *power, int v);
extern "C" void Character_SpawnBlockSparks(Character *v, Character *a);
extern "C" void Tactics_CountHitTaken(Health *h, int k, Character *a);
extern "C" void CountX34__7TacticsFP9Character(Health *h, Character *a);
extern "C" void Tactics_ResetMullerCounts(Health *h);
extern "C" unsigned short Impact_ToDeathImpact(unsigned short imp);
extern "C" void Character_StartImpactReaction(Character *v, unsigned short impact, Character *a, float *p, int x);
extern "C" void Character_notify_ai_of_hit(Character *v, Character *a, int x);
/* what he does is not interrupted by a hit from behind either; asked only when flags5d0.b5 or b6 holds against those from the front */
static inline bool HoldsAgainstBehind(const Character *c) { return c->flags5d0.b7; }
/* he guards while his own power is charged */
static inline bool GuardsWithPower(Character *c) { return c->power && c->flags5d0.b1 && c->power->guard; }
/* end the present activity by force (f1, f4 and f11 of shared/activity.h), so that another one can start */
static inline void EndActivity(Character *c) {
    unsigned char *flags = (unsigned char *)&c->activity;
    int one = 1;
    ((Bits8 *)flags)->b1 = one;
    ((Bits8 *)flags)->b4 = one;
    ((Bits8 *)(flags + 1))->b3 = one;
}
static inline StatCounters *StatsOf(Character *c) { return &c->progress->score.counters; }
/* the sound of the one that was hit, and what is said about it */
static inline void ReactAloud(Character *hit, Character *by) {
    if (!hit->flags23a.b6) {
        SoundSystem_PlayCharacterSound(hit, CHAR_SOUND_BEEN_HIT, -1);
        if (by) {
            if (by == g_player) Speech_react_to_hit(hit);
            else Speech_say_line5_if_near(by);
        }
    }
}
/* While the lightning of the spear runs (PowerState::left), a blow at its owner does nothing but burn the attacker: true. A blow by its
 * owner burns the victim and counts as usual. Nobody burns who is protected by his own charge (flags5d0.b2) or guards with power. */
static inline bool LightningTurnsHit(Character *victim, Character *attacker) {
    if (victim->power && PowerState_is_lightning_active(victim->power)) {
        bool shielded = attacker->flags5d0.b2 || GuardsWithPower(attacker);
        if (!shielded) {
            if (victim->char_type == CT_THE_SPARTAN) Character_RumbleLong(victim);
            ReactAloud(attacker, victim);
            PowerState_record_hit(victim->power, attacker);
            SoundSystem_PlayMeleeHitSounds(attacker, victim);
            return true;
        }
    }
    if (attacker->power && PowerState_is_lightning_active(attacker->power)) {
        bool shielded = victim->flags5d0.b2 || GuardsWithPower(victim);
        if (!shielded) {
            PowerState_record_hit(attacker->power, victim);
            ReactAloud(victim, attacker);
            SoundSystem_PlayMeleeHitSounds(attacker, victim);
        }
    }
    return false;
}
/* IMPACT_LEVEL of battle.txt: the impact this type of character takes instead */
static inline unsigned short RemapImpact(Character *c, unsigned short impact) {
    if (impact >= IMPACT_LEVEL_CALCULATE) return impact;
    unsigned short *table = c->health.stats->impact_level_remap;
    int other = table[impact & 0xf];
    if (other != (impact & 0xf)) return other;
    return impact;
}
extern "C" void Character_TakeHit2(Character *victim, Character *attacker, unsigned short force, void *from, int unread, unsigned char knocks_down) {
    if (victim->flags233.b1) return;
    victim->health.last_hitter = attacker;
    victim->last_attacker = attacker;
    if (attacker) victim->last_attacker_uid = attacker->uid;
    bool ignores_hits = victim->flags5d0.b3 || victim->health.mode == BM_SUPERMAN || victim->health.mode == BM_PCP_ADDICT || victim->flags233.b0;
    if (ignores_hits || victim->state30c.b2) return;        /* b2: he rolls or dodges */
    if (LightningTurnsHit(victim, attacker)) {
        attacker->flags239.b4 = 1;
        return;
    }
    bool front = attack_comes_from_front(victim, &attacker->pos);
    if (victim->char_type == CT_THE_SPARTAN) ScoreCounters_AddEvent(StatsOf(victim), SCORE_EVENT_BLOCK);
    else if (attacker->char_type == CT_THE_SPARTAN) ScoreCounters_AddEvent(StatsOf(attacker), SCORE_EVENT_BLOCKED_BY_ENEMY);

    /* flags5d0.b6: his attack is not interrupted by a bash from the front, with b7 not from behind either */
    if (victim->flags5d0.b6 && (front || HoldsAgainstBehind(victim))) {
        if (victim->char_type == CT_THE_SPARTAN) Character_RumbleShort(victim);
        else if (attacker->char_type == CT_THE_SPARTAN) Character_RumbleShort(attacker);
        victim->flags235.b5 = 1;
        return;
    }
    if (victim->flags23a.b6) {                          /* turned to stone (80099e80, 800b5460) */
        Character_TakeSimpleDamage(victim, 0, attacker);
        return;
    }
    {
        int type = victim->char_type;
        if (type == CT_DUMMY_COLLISION || type == CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE || type == CT_LADON || type == CT_TALOS) return;
        if (type == CT_ARES) knocks_down = 0;
    }

    unsigned short impact;
    unsigned char no_remap = 0;
    unsigned char guards_with_power = 0;
    if (victim->flags5d0.b1 && victim->power && victim->power->guard) guards_with_power = true;
    if (force && !guards_with_power) {
        no_remap = true;
        if (attacker->char_type == CT_CRASSUS) Character_ApplyDamage(victim, 30, attacker, 0);
    }
    float push[4];
    push[0] = 0.0f;
    push[1] = 0.0f;
    push[2] = 0.0f;
    if (attacker->char_type == CT_THE_SPARTAN || victim->char_type == CT_THE_SPARTAN) Character_SpawnShieldSparks(victim, attacker, 0);
    if (attacker->char_type == CT_THE_SPARTAN && attacker->anim.skeleton->battle_table == CT_THE_SPARTAN_USING_TWIN_SWORDS) Character_SpawnHeadSparks(victim, attacker);
    SoundSystem_PlayWeaponSound(SOUND_SHIELD_HIT, victim);
    ReactAloud(victim, attacker);

    /* choose the impact: thrown off his feet when he is in the air, lies, or the bash knocks down; otherwise pushed */
    {
        unsigned short throw_impact;
        unsigned char airborne = victim->flags234.b0;
        if (airborne || victim->flags234.b1 || knocks_down) {
            if (force) {
                if (no_remap) {
                    float up = 10.0f, back = 15.0f;
                    if (attacker->char_type == CT_CRASSUS) {
                        up = 7.0f;
                        back = 25.0f;
                    }
                    push[0] = 0.0f;
                    push[1] = up;
                    push[2] = back;
                    impact = IMPACT_IN_AIR_BASH_PHYSICS;
                    Tactics_CountHitTaken(&victim->health, 3, attacker);
                    Plasma_StartShieldBolt(D_803d6c24, attacker, victim);
                } else {
                    EndActivity(victim);
                    Activities_StartBlockImpactFrom(&victim->activity, attacker, 4, 50);
                    Plasma_StartShieldBolt(D_803d6c24, victim, attacker);
                    PowerState_spend_power(victim->power, GUARD_POWER_COST);
                    return;
                }
            } else {
                if (guards_with_power) {
                    if (victim->state30c.b1) {              /* in the middle of his own attack */
                        attacker->flags239.b4 = 1;
                        return;
                    }
                    EndActivity(victim);
                    Activities_StartBlockImpactFrom(&victim->activity, attacker, 4, 0);
                    Character_SpawnBlockSparks(victim, attacker);
                    PowerState_spend_power(victim->power, GUARD_POWER_COST);
                    return;
                }
                if (!airborne && victim->flags5d0.b1 && front) {        /* the guard softens it to a push */
                    impact = IMPACT_LEVEL_3_PHYSICS;
                    Tactics_CountHitTaken(&victim->health, 1, attacker);
                } else {
                    throw_impact = IMPACT_IN_AIR_BASH;
                    if (attacker->char_type == CT_CRASSUS) throw_impact = IMPACT_IN_AIR_BASH_PHYSICS;
                    impact = throw_impact;
                    no_remap = no_remap | (unsigned char)(airborne != 0);
                    Tactics_CountHitTaken(&victim->health, 2, attacker);
                }
            }
        } else {
            if (force) {
                push[0] = 0.0f;
                impact = IMPACT_LEVEL_3_PHYSICS;
                no_remap = true;
                push[2] = (float)force / 6.0f;
                push[1] = push[0];
                Tactics_CountHitTaken(&victim->health, 2, attacker);
            } else {
                if (guards_with_power) {
                    if (victim->state30c.b1) {
                        attacker->flags239.b4 = 1;
                        return;
                    }
                    EndActivity(victim);
                    Activities_StartBlockImpactFrom(&victim->activity, attacker, 4, 0);
                    Character_SpawnBlockSparks(victim, attacker);
                    PowerState_spend_power(victim->power, GUARD_POWER_COST);
                    return;
                }
                impact = IMPACT_LEVEL_3;
                if (!victim->flags5d0.b1) Tactics_CountHitTaken(&victim->health, 1, attacker);
            }
        }
    }

    if (!force && !guards_with_power && !victim->flags234.b0 && victim->flags5d0.b1 && victim->state30c.b1 && front && victim->char_type == CT_THE_SPARTAN) {
        /* the hero attacks out of his guard: he only blocks */
        attacker->flags239.b4 = 1;
        EndActivity(victim);
        Activities_StartBlockImpactFrom(&victim->activity, attacker, IMPACT_NONE, 0);
        CountX34__7TacticsFP9Character(&victim->health, attacker);
        Character_SpawnBlockSparks(victim, attacker);
    } else {
        Tactics_ResetMullerCounts(&attacker->health);
        if (!no_remap) impact = RemapImpact(victim, impact);
        bool killed = false;
        if (victim->flags233.b1 && !victim->flags233.b3) killed = true;
        if (killed) impact = Impact_ToDeathImpact(impact);
        Character_StartImpactReaction(victim, impact, attacker, push, NO_BONE);
        Character_notify_ai_of_hit(victim, attacker, 0);
    }
}
