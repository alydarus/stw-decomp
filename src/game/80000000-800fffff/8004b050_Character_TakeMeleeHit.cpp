/* 8004b050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeMeleeHit__FP9CharacterP9CharacterPv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* One melee blow has touched a character: decide whether it counts, how much it hurts and how the victim reacts. In order: protection
 * and rolling, lightning, damage (table, from behind, difficulty), block, sounds, health bar and score, choice of the reaction, health.
 * Returns 0 nothing happened or blocked, 1 hit, 2 killed. The rules in words: docs/systems/characters.md, "A melee hit, step by step".
 * Names: keywords and number names of the DOL (battle_stats_bits.h, game_enums.h, anim_ids.h, character_sounds.h, text_ids.h). */
//CPP
#include "match/ctx.h"

#include "match/N1/critical/ctx_crit.h"
#include "match/player_progress.h"
#include "match/anim_clip.h"
#include "match/hints.h"
#include "include/activity_ids.h"
#include "include/anim_ids.h"
#include "include/character_sounds.h"
#include "include/entity_iface_803145bc.h"
#include "include/power_state.h"
#include "include/score_events.h"
#include "include/text_ids.h"

/* attack_state of the health record while its owner strikes (8002488c) */
enum { ATTACK_STATE_WIND_UP = 2 };
enum { WEAPON_AXE = 2 };                /* Character::weapon_kind */
enum { HIT_NOTHING = 0, HIT_HURT = 1, HIT_KILLED = 2 };     /* what this function returns */
enum { NO_BONE = 0x23 };                /* the reaction starts from no bone in particular */

struct HudX { unsigned char pad[0xcd4]; unsigned char health_bars[1]; };

extern Character *g_player;
extern HudX *g_hud;
extern Hints g_sg;                      /* 80448bc0: the hints count what the player does */
extern "C" bool PowerState_is_lightning_active(void *power);
extern "C" void Character_RumbleLong(Character *c);
extern "C" void Character_RumbleShort(Character *c);
extern "C" void SoundSystem_PlayCharacterSound(Character *c, int id, int arg);
extern "C" void Speech_react_to_hit(Character *c);
extern "C" void Speech_say_line5_if_near(Character *c);
extern "C" void PowerState_record_hit(void *power, Character *c);
extern "C" void SoundSystem_PlayMeleeHitSounds(Character *a, Character *b);
extern "C" bool attack_comes_from_front(Character *victim, void *pt);
extern "C" int Character_GetAttackDamage(Character *attacker, unsigned short *impact, unsigned char *deny, Character *victim);
extern "C" void Score_AddXp(void *score, int a, int dmg, int id, int b, int c, int d);
extern "C" int ScaleDamageForDifficulty(Character *victim, Character *attacker, int dmg);
extern "C" int hit_resolve_block(Character *victim, Character *attacker, void *pt, int *dmg, bool forced);
extern "C" void ScoreCounters_AddEvent(void *t, int ev);
extern "C" void Tactics_ResetMullerCounts(Health *h);
extern "C" void PowerState_add_hit_to_meter(void *power, int hp);
extern "C" int character_peek_damage_result(Character *c, int dmg, Character *by);
extern "C" void Speech_say_line6_if_near(Character *a);
extern "C" void Character_AwardRescueXp(Character *c, bool killed);
extern "C" void *Ent_CHARACTER_NAME_OVERRIDE_find(Character *c);
extern "C" void CharacterNames_MakeName(void *tbl, void *buf, int type, int uid);
extern "C" int Character_GetHealthBarPicture(Character *c);
extern "C" void HealthBars_QueueHit(void *hud, void *a, void *b, int c, int maxhp, int before, int after);
extern "C" void CountAttack__7TacticsFP9Character(Health *h, Character *a);
extern "C" void Character_notify_ai_of_hit(Character *v, Character *a, int x);
extern "C" void Health_break_shield(Health *h, int x);
extern "C" void Character_SpawnShieldDebris(Character *v, Character *a);
extern "C" void Score_fatality(void *score, int exp, int maxhp);
extern "C" void Speech_react_to_kill(Character *c);
extern "C" bool Character_TakeSimpleDamage(Character *c, int dmg, Character *by);
extern "C" int Character_ApplyDamage(Character *c, int dmg, Character *by, int force);
extern "C" void Activities_StartZombieRiseFrom(void *act, Character *by);
extern "C" void Activities_StartExplosiveDeath(void *act, Character *by, int a, int b);
extern "C" void Character_SpawnHitEffects(Character *v, Character *a, bool killed, float dmg);
extern "C" void Character_StartImpactReaction(Character *v, int impact, Character *a, float *p, int x);
extern unsigned char D_803c1e58[];


/* loses no health, shows no reaction, or is not in use */
static inline bool IgnoresHits(Character *c) { return c->flags5d0.b3 || c->health.mode == BM_SUPERMAN || c->health.mode == BM_PCP_ADDICT || c->flags233.b0; }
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
static inline void DamageShield(Character *c, unsigned breakable, int amount)
{
    if (breakable) {
        c->health.shield_strength -= (short)amount;
        if (c->health.shield_strength <= 0) {
            Health_break_shield(&c->health, 0);
            SoundSystem_PlayCharacterSound(c->health.owner, CHAR_SOUND_SHIELD_BREAK, -1);
        }
    }
}
/* IMPACT_LEVEL of battle.txt: the impact this type of character takes instead */
static inline unsigned short RemapImpact(BattleStats *stats, unsigned short impact) {
    if (impact >= IMPACT_LEVEL_CALCULATE) return impact;
    int other = stats->impact_level_remap[impact & 0xf];
    if (other != (impact & 0xf)) return other;
    return impact;
}
extern "C" int Character_TakeMeleeHit(Character *victim, Character *attacker, void *hit_point)
{
    victim->health.last_hitter = attacker;
    victim->last_attacker = attacker;
    if (attacker) victim->last_attacker_uid = attacker->uid;

    /* who cannot be hit: the dead, the protected, and who rolls or dodges */
    if (victim->flags233.b1) return HIT_NOTHING;
    bool protected_now = victim->flags5d0.b3 || victim->health.mode == BM_SUPERMAN || victim->health.mode == BM_INVINCIBLE;
    if (protected_now) {
        protected_now = IgnoresHits(victim);        /* BM_INVINCIBLE alone goes on: he reacts, but loses no health */
        if (protected_now) goto nothing;
    }
    if (victim->state30c.b2) {
nothing:
        return HIT_NOTHING;
    }
    if (LightningTurnsHit(victim, attacker)) {
        attacker->flags239.b4 = 1;          /* his blow bounces off, as from a block */
        return HIT_HURT;
    }

    /* a power attack breaks the guard; not that of Ares while the lightning runs */
    bool breaks_guard;
    bool power_attack = attacker->power && attacker->power->power_active;
    if (power_attack && victim->char_type == CT_ARES && PowerState_is_lightning_active(attacker->power)) power_attack = false;
    breaks_guard = power_attack;

    /* damage and impact from the table of the attacker's weapon and clip */
    bool front = attack_comes_from_front(victim, &attacker->pos);
    unsigned short impact = IMPACT_LEVEL_CALCULATE;
    unsigned char deny_remap;
    int damage = Character_GetAttackDamage(attacker, &impact, &deny_remap, victim);
    if (deny_remap && victim->health.stats->flags79.b2) deny_remap = 0;     /* FORCE_IMPACT_REMAP */

    /* from behind it hurts more; the player scores for that, and for a blow into somebody else's wind-up */
    BattleStats *victim_stats = victim->health.stats;
    float rump_vulnerability = victim_stats->rump_vulnerability;
    if (rump_vulnerability > 1.0f && !front) {
        damage = (int)((float)damage * rump_vulnerability);
        if (attacker == g_player && victim->char_type != CT_DUMMY_COLLISION && victim->char_type != CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE)
            Score_AddXp(&attacker->progress->score, 0, damage, XP_WEAK_SPOT, 0, 0, -1);
    }
    if (victim->activity.data.id == ACTIVITY_ATTACK && front && victim->health.attack_state == ATTACK_STATE_WIND_UP && attacker == g_player
        && victim->char_type != CT_DUMMY_COLLISION && victim->char_type != CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE)
        Score_AddXp(&attacker->progress->score, 0, damage, XP_COUNTER_ATTACK, 0, 0, -1);

    /* more blows of the player that break a guard: one attack during power, the axe (not against Ares), the rage pickup */
    if (attacker->char_type == CT_THE_SPARTAN) {
        if (attacker->anim.clip_id == ATTACK_SWEEP_TYPE2_STRIKE && attacker->power->power_active) breaks_guard = true;
        if (attacker->weapon_kind == WEAPON_AXE && victim->char_type != CT_ARES) breaks_guard = true;
        if (attacker->progress->timers[TIMER_RAGE] > 0.0f) breaks_guard = true;
    }
    damage = ScaleDamageForDifficulty(victim, attacker, damage);
    if (!victim->flags23a.b6) SoundSystem_PlayMeleeHitSounds(attacker, victim);

    /* he guards and faces the blow */
    if ((victim->flags5d0.b1 || victim->flags235.b4) && front) {
        if (hit_resolve_block(victim, attacker, hit_point, &damage, breaks_guard) == 0) {
            if (victim->char_type == CT_THE_SPARTAN) {
                g_sg.flags752.b2 = 1; g_sg.hits_blocked++;
                ScoreCounters_AddEvent(&victim->progress->score.counters, SCORE_EVENT_BLOCK);
            } else if (attacker->char_type == CT_THE_SPARTAN) {
                g_sg.flags752.b1 = 1; g_sg.hits_blocked_by_enemy++;
                ScoreCounters_AddEvent(&attacker->progress->score.counters, SCORE_EVENT_BLOCKED_BY_ENEMY);
            }
            return HIT_NOTHING;
        }
        if (damage == 0) impact = IMPACT_LEVEL_3;       /* UNBLOCKABLE_ATTACKS WITH_NO_DAMAGE: only pushed */
    }

    Tactics_ResetMullerCounts(&attacker->health);
    int hp_before = victim->health.hp;
    if (attacker->char_type == CT_THE_SPARTAN) {
        g_sg.flags752.b0 = 1; g_sg.hits_landed++;
        /* only health that was really there fills the strike meter */
        if (damage > hp_before) PowerState_add_hit_to_meter(g_player->power, hp_before);
        else PowerState_add_hit_to_meter(g_player->power, damage);
    }
    /* two types are only things that can be hit: their order deals with the blow */
    if (victim->char_type == CT_DUMMY_COLLISION || victim->char_type == CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE) {
        ((CharacterOrder *)victim->order_cur)->OnDamage((EntityInterface *)attacker, damage, 0, 0);
        return HIT_HURT;
    }

    /* what will be left of him? The health itself is taken further down */
    int hp_after = character_peek_damage_result(victim, damage, attacker);
    bool killed = (hp_after == 0);
    if (!victim->flags23a.b6) {
        if (!killed) {
            SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_BEEN_HIT, -1);
            if (attacker) { if (attacker == g_player) Speech_react_to_hit(victim); else Speech_say_line5_if_near(attacker); }
        } else {
            SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_FATAL_HIT, -1);
            if (attacker) {
                Speech_say_line6_if_near(attacker);
                if (attacker->anim.clip_id == ANIM_POWER_ATTACK_CENTERED_GENERIC) SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_BODY_EXPLODE, -1);
                else SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_DYING, -1);
            } else SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_DYING, -1);
        }
    }
    if (attacker->char_type == CT_THE_SPARTAN) {
        ((EntityInterface *)victim)->IsEnemyOfPlayer();     /* the original asks and does not use the answer */
        Character_AwardRescueXp(victim, killed);
        void *shown_name = Ent_CHARACTER_NAME_OVERRIDE_find(victim);
        unsigned char made_name[0x100];
        if (!shown_name) { CharacterNames_MakeName(D_803c1e58, made_name, victim->char_type, victim->uid); shown_name = made_name; }
        HealthBars_QueueHit((char *)g_hud->health_bars, victim->spawn_point, shown_name, Character_GetHealthBarPicture(victim), victim->health.stats->max_health, hp_before, hp_after);
    }

    /* May the blow interrupt what he does? flags5d0.b5: not from the front, with b7 not from behind either (UNINTERRUPTIBLE_ATTACKS).
     * The axe always interrupts. */
    bool can_react;
    bool ignores_hits;
    if (attacker->anim.skeleton->battle_table == CT_THE_SPARTAN_USING_AXE) can_react = true;
    else can_react = !victim->flags5d0.b5 || (!front && !HoldsAgainstBehind(victim));
    if (!killed) {
        bool stays_calm = IgnoresHits(victim);
        if (stays_calm || !can_react) goto no_reaction;
    }

    /* the dead man's shield breaks too, if it is of the kind that one blow breaks */
    if (killed) {
        short shield_strength = victim->health.stats->max_shield_strength;
        if (shield_strength == 1) {
            unsigned breakable = victim->health.stats->flags79.b4;
            if (breakable && !victim->health.flags42.b0) {
                DamageShield(victim, breakable, shield_strength);
                Character_SpawnShieldDebris(victim, attacker);
            }
        }
    }

    /* choose the impact */
    if (victim->flags234.b0) { impact = IMPACT_IN_AIR; deny_remap = 1; }
    else if (impact == IMPACT_LEVEL_CALCULATE) impact = IMPACT_LEVEL_2;
    if (!killed) goto survived;
    if (killed) {
        BattleStats *attacker_stats = attacker->health.stats;
        /* FATAL_HITS_BEHEAD_VICTIM, and the big swings of the hero, let him die on his feet */
        if ((attacker_stats->flags7a.b4 || attacker->activity.data.id == ACTIVITY_SWEEP_ATTACK || attacker->activity.data.id == ACTIVITY_POWER_ATTACK_CENTERED || attacker->activity.data.id == ACTIVITY_SUPERCHARGED_SWEEP_ATTACK) && !deny_remap) {
            deny_remap = 1; impact = IMPACT_DEATH_STANDING;
        }
    }
    if (impact == IMPACT_DEATH_ON_GROUND) {             /* a finishing move */
        if (!victim->health.stats->flags7b.b3) return HIT_NOTHING;      /* CAN_BE_HIT_ON_GROUND */
        if (attacker->char_type == CT_THE_SPARTAN) {
            Speech_react_to_kill(victim);
            Score_fatality(&attacker->progress->score, victim->health.stats->experience, victim->health.stats->max_health);
        }
    }
    goto impact_chosen;
survived:
    CountAttack__7TacticsFP9Character(&victim->health, attacker);
    Character_notify_ai_of_hit(victim, attacker, 0);
    goto impact_chosen;
no_reaction:
    impact = IMPACT_LEVEL_CALCULATE;                    /* here: none */
    ignores_hits = IgnoresHits(victim);
    if (!ignores_hits && !can_react) {
        victim->flags235.b5 = 1;                        /* 80024138 freezes his attack for a moment */
        if (victim->char_type == CT_THE_SPARTAN) Character_RumbleShort(victim);
        else if (attacker->char_type == CT_THE_SPARTAN) Character_RumbleShort(attacker);
        CountAttack__7TacticsFP9Character(&victim->health, attacker);
    }
    if (attacker->char_type == CT_THE_SPARTAN) Character_RumbleShort(attacker);
    else if (victim->char_type == CT_THE_SPARTAN) Character_RumbleLong(victim);
impact_chosen:

    /* turned to stone (80099e80, 800b5460): no reaction; one who dies of it goes this way only with CAN_BE_GIBBED */
    if (victim->flags23a.b6 && (!killed || victim->health.stats->flags7a.b6)) {
        if (Character_TakeSimpleDamage(victim, damage, attacker)) return HIT_KILLED;
        return HIT_HURT;
    }
    /* a zombie that is hit before a certain frame of this clip starts to rise */
    if (victim->char_type == CT_ROMAN_ZOMBIE_WARRIOR && victim->anim.clip_id == ANIM_CHARACTER_TYPE_SPECIFIC_1
        && victim->anim.time < 0.05f * (float)((AnimClip *)victim->anim.skeleton->anim_data[victim->anim.clip_id])->meta.impact.start_pain) {
        Character_ApplyDamage(victim, damage, attacker, 0);
        EndActivity(victim);
        Activities_StartZombieRiseFrom(&victim->activity, attacker);
        { int result = HIT_HURT; if (killed) result = HIT_KILLED; return result; }
    }
    /* EXPLOSIVE: he blows up when he dies on his feet */
    BattleStats *stats = victim->health.stats;
    if (((WHOLE_BYTE(stats->flags77) >> 4) & 3) && killed) {
        Character_ApplyDamage(victim, damage, attacker, 0);
        if (!victim->flags234.b1 && !victim->flags234.b0 && victim->activity.data.id != ACTIVITY_EXPLOSIVE_DEATH) {
            EndActivity(victim);
            Activities_StartExplosiveDeath(&victim->activity, attacker, 0, 0);
        }
        return HIT_KILLED;
    }

    /* the type's own IMPACT_LEVEL table, for a power attack only with REMAP_POWER_IMPACTS */
    unsigned short table_impact = impact;
    if (!deny_remap && (!power_attack || stats->flags78.b7)) {
        impact = RemapImpact(stats, table_impact);
    }
    if (impact == IMPACT_LEVEL_1_IF_NOT_MOVING) impact = IMPACT_LEVEL_1;
    if (damage != 0 && impact != IMPACT_DODGE) {
        Character_ApplyDamage(victim, damage, attacker, 0);
        Character_SpawnHitEffects(victim, attacker, killed, (float)damage);
    }
    if (impact != IMPACT_LEVEL_CALCULATE) {
        float push[4];                                  /* none of its own */
        push[0] = 0.0f; push[1] = 0.0f; push[2] = 0.0f;
        Character_StartImpactReaction(victim, impact, attacker, push, NO_BONE);
    }
    if (victim->char_type == CT_THE_SPARTAN) {
        if (!killed) {
            g_sg.flags752.b4 = 1;
            g_sg.hits_taken++;
            return HIT_HURT;
        }
        return HIT_KILLED;
    }
    { int result = HIT_HURT; if (killed) result = HIT_KILLED; return result; }
}
