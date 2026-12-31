/* 8004c5d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeMissileHit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* An arrow, axe, knife or fireball has touched a character: refuse, block, or damage and reaction. In order: 8004d394 refuses, guard,
 * damage of the shooter and his power shots, health, the types that take it their own way, sounds, health bar, reaction, score.
 * The result tells 801b1e84 what becomes of the missile: 0 it sticks in the body, 1 it does not stay, 2 it stops, 3 it flies on, 4 and 5
 * (from 8004d394 only) it goes back to the shooter.
 * Names: keywords and number names of the DOL (battle_stats_bits.h, game_enums.h, anim_ids.h, character_sounds.h, text_ids.h). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "match/player_progress.h"
#include "match/anim_clip.h"
#include "match/hints.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#include "include/activity_ids.h"
#include "include/anim_ids.h"
#include "include/character_sounds.h"
#include "include/entity_iface_803145bc.h"
#include "include/game_enums.h"
#include "include/power_state.h"
#include "include/score_events.h"
#include "include/text_ids.h"

/* Helpers follow the original's blocks:
   WeaponClass(): the weapon number is kept and tested although it is the constant 4 (li r4,4 ; cmpwi r4,6 at 0x8004c7ac).
   ShotDamage(): only a player scales the base by his bow (cmpwi/bne at 0x8004c798/0x8004c7a8); both ways meet at mr r18,r6, 0x8004c848.
   BonePosition(): the translation is loaded m[2][3], m[1][3], m[0][3] (lfs at 0x8004c8ac, 0x8004c8b4, 0x8004c8bc) before the three stores.
   HealthToTake(): its damage parameter is 16 bits wide (clrlwi r19,r18,16 at 0x8004c974), separate from the 32-bit damage in r18. */

enum { BONE_5 = 5, BONE_HEAD = 6, FIRST_REAL_BONE = 0x23 };     /* below 0x23 the skeleton's bone_map gives the bone; 6 is the head (8015e46c) */
enum { PHYSICS = 0x10 };                                        /* IMPACT_..._PHYSICS: the caller gives the speed */
/* the third argument of OnDamage for the dummy types */
enum { MISSILE_PLAIN = 1, MISSILE_BURNING = 2, MISSILE_STRONG_SHOT = 3, MISSILE_SWARM_SHOT = 4 };
enum { HIT_BY_MISSILE = 3 };                                    /* how, for 8004090c and the AI (8004dca4) */
enum { POWER_SHOT_COST = 100, DAMAGE_WITHOUT_SHOOTER = 50 };

/* what 801b1e84 says about the missile: b0 the power shot that starts a swarm, b1 the strong one. Both go through every guard */
typedef struct Bits8 MissileFlags;
struct Swarm;
/* the part of the power state that this file needs (+0x80: the swarm of the power shot, 801ee590) */
struct PowerStateWithSwarm { PowerState bar; char p3c[0x80 - 0x3c]; char swarm[4]; };
struct Tuning { char p0[0x2d28]; f32 damage_to_player; };
struct UserInterface { char p0[0xcd4]; char health_bars[1]; };

extern "C" {
extern Hints D_80448bc0;                /* counts what the player does, for the hints */
extern M44 D_80350938;
extern char D_8038d9e0[];               /* the lights */
extern Tuning D_803c2e54;
extern char D_803c1e58[];               /* the character names */
extern char D_803c8678[];               /* the burning characters */
extern Character *sda13_m7708;          /* the player */
f32 sda_m7704;                          /* one more factor on damage to him: 0.1 while the defence pickup runs (80055858) */
extern UserInterface *sda13_m7504;
extern int sda13_m6630;                 /* the random numbers */
extern const float sda2_m796c = 150.0f;
extern const float sda2_m7968 = 10.0f;
extern const float sda2_m7964 = 40.0f;
u8 hit_precheck_invulnerable(f32, Character *, int *, Character *, u8, u8);
void Character_SpawnMissileBlockEffect(Character *, f32, Character *, int);
u8 attack_comes_from_front(Character *, void *);
u32 character_missile_block_check(Character *, void *, Character *, u8, MissileFlags *);
void ScoreCounters_AddEvent(StatCounters *, int);
void PowerState_spend_power(PowerState *, int);
void LightList_StartArrowFlash(char *, f32, V4 *);
void Swarm_start_on_target(char *, Character *, void *);
void Character_AlertNeighboursOfHit(Character *, Character *, int);
void Character_notify_ai_of_hit(Character *, Character *, int);
int Character_ApplyDamage(Character *, int, Character *, int);
void Character_TakeSimpleDamage(Character *, int, Character *);
void CountHit__7TacticsFP9Character(Health *, Character *);
void Activities_StartZombieRiseFrom(ActivitySlot *, Character *);
void SoundSystem_PlayCharacterSound(Character *, int, int);
void Speech_react_to_hit(Character *);
void Speech_say_line5_if_near(Character *);
void Speech_say_line6_if_near(Character *);
void Character_AwardRescueXp(Character *, bool);
char *Ent_CHARACTER_NAME_OVERRIDE_find(Character *);
void CharacterNames_MakeName(char *, char *, int, int);
int Character_GetHealthBarPicture(Character *);
void HealthBars_QueueHit(char *, void *, char *, int, int, int, int);
void Character_SpawnBloodSpurt(Character *, void *, bool, int);
void Activities_StartExplosiveDeath(ActivitySlot *, Character *, int, int);
void Light__5BurnsFP9CharactersfPv(char *, Character *, int, f32, Character *);
void Speech_react_to_kill(Character *);
void Score_AddXp(Score *, int, int, int, int, int, int);
void Score_BowKill(Score *, u8, s16);
int Rng_int(char *, int);
void Character_RumbleShort(Character *);
void Character_StartImpactReaction(Character *, u16, Character *, V3 *, int);
void Character_StartImpactReactionFrom(Character *, u16, void *, V3 *, int);

}
#define AS_ENTITY(c) ((EntityInterface *)(c))

// DOL keeps the weapon number live (li r4,4; cmpwi r4,6 at 0x8004c7ac): the number is an enum-typed parameter.
enum WeaponKind { WEAPON_NONE = -1, WEAPON_SWORD, WEAPON_SPEAR, WEAPON_AXE, WEAPON_TWIN_SWORDS, WEAPON_BOW, WEAPON_5, WEAPON_KINDS };
static inline WeaponKind WeaponClass(WeaponKind kind) { if (kind >= WEAPON_KINDS) return WEAPON_SWORD; return kind; }
/* the damage factor of one weapon at its present stage (800567d0) */
static inline f32 WeaponScale(PlayerProgress *progress, WeaponKind kind) {
    u8 tier;
    kind = WeaponClass(kind);
    tier = progress->weapon_tier[kind];
    if (tier >= 3) tier = 0;
    return progress->weapon_scale[kind][tier];
}
/* MISSILE_DAMAGE of the hero times his bow; the strong shot adds 200 before that, the swarm shot itself does no damage */
static inline u32 BowDamage(Character *shooter, u32 base, u8 strong_shot, u8 swarm_shot) {
    f32 scale = WeaponScale(shooter->progress, WEAPON_BOW);
    s16 bonus = 0;
    if (swarm_shot) base = bonus;
    else if (strong_shot) bonus = 200;
    return (int)(scale * (f32)(int)(base + bonus));
}
static inline M44 *BoneMatrix(Character *c, s8 bone) {
    Skeleton *skeleton = c->anim.skeleton;
    u8 k;
    if (skeleton == 0) return &D_80350938;
    k = bone;
    if (bone < FIRST_REAL_BONE) k = skeleton->bone_map[bone];
    if (k >= skeleton->bone_count) k = skeleton->bone_map[0];
    return &c->anim.bone_matrices[k];
}
// DOL re-reads flags5d0 for the test of b7 (lbz r3,0x5d0(r31) at 0x8004cecc): bit read through a reference.
static inline u8 HoldsAgainstBehind(const Bits8 &flags5d0) { return flags5d0.b7; }
/* shows no reaction */
static inline u8 IgnoresHits(Character *c) {
    u8 ignores = 0;
    if (c->flags5d0.b3 || c->health.mode == BM_SUPERMAN || c->health.mode == BM_PCP_ADDICT || c->flags233.b0) ignores = 1;
    return ignores;
}
/* loses no health */
static inline u8 IsInvulnerable(Character *c) {
    u8 is = 0;
    if (c->flags5d0.b3 || c->health.mode == BM_SUPERMAN || c->health.mode == BM_INVINCIBLE) is = 1;
    return is;
}
/* IMPACT_LEVEL of battle.txt: the impact this type of character takes instead */
static inline u16 RemapImpact(Character *c, u16 impact) {
    u16 result;
    if (impact >= IMPACT_LEVEL_CALCULATE) {
        result = impact;
    } else {
        u16 other = c->health.stats->impact_level_remap[impact & 0xf];
        if (other != (impact & 0xf)) result = other; else result = impact;
    }
    return result;
}
static inline int Round(f32 x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}

/* what is said about a hit */
static inline void ReactAloud(Character *hit, Character *by) {
    if (by == sda13_m7708) Speech_react_to_hit(hit);
    else Speech_say_line5_if_near(by);
}
/* end the present activity by force, so that another one can start in the slot */
static inline ActivitySlot *EndActivity(Character *c) {
    Bits8 *flags = (Bits8 *)&c->activity;
    flags[0].b1 = 1;
    flags[0].b4 = 1;
    flags[1].b3 = 1;
    return &c->activity;
}
static inline u8 IsCivilian(Character *c) {
    switch (c->char_type) {
    case CT_PRISONER_MAN: case CT_PRISONER_WOMAN: case CT_CIVILIAN_MAN: case CT_CIVILIAN_WOMAN: case CT_CIV_MAN_ATHENIAN: case CT_CIV_WOMAN_ATHENIAN:
        return 1;
    }
    return 0;
}
static inline u8 IsPowerShot(MissileFlags *flags) {
    u8 is = 0;
    if (flags->b0 || flags->b1) is = 1;
    return is;
}
static inline void TellOthers(Character *victim, Character *shooter) {
    Character_AlertNeighboursOfHit(victim, shooter, HIT_BY_MISSILE);
    Character_notify_ai_of_hit(victim, shooter, HIT_BY_MISSILE);
}
static inline void Set(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline u8 IsPlayer(const Character *c) { return c->char_type == CT_THE_SPARTAN; }
static inline u32 ShotDamage(Character *shooter, u8 strong_shot, u8 swarm_shot) {
    u32 base = shooter->health.stats->missile_damage;
    if (shooter->char_type == CT_THE_SPARTAN) return BowDamage(shooter, base, strong_shot, swarm_shot);
    return base;
}
static inline void BonePosition(V4 *v, M44 *m) {
    f32 z = m->m[2][3];
    f32 y = m->m[1][3];
    f32 x = m->m[0][3];
    v->x = x;
    v->y = y;
    v->z = z;
}
/* the player shot one of his own side: he loses the victim's whole health in points */
static inline void LosePoints(Character *victim, Character *shooter, int text) {
    Score *score = &shooter->progress->score;
    Score_AddXp(score, 0, -AS_ENTITY(victim)->GetMaxHealth(), text, 0, 0, -1);
    ScoreCounters_AddEvent(&shooter->progress->score.counters, SCORE_EVENT_HURT);
}
/* points and words for the kill, only if he was alive before the shot */
static inline void RewardKill(Character *victim, Character *shooter, int hp_before, u8 hostile, int bone) {
    if (hp_before != 0 && shooter) {
        if (shooter->char_type == CT_THE_SPARTAN) {
            Speech_react_to_kill(victim);
            if (hostile) {
                if (bone == BONE_HEAD) {
                    Score *score = &shooter->progress->score;
                    Score_AddXp(score, 2, AS_ENTITY(victim)->GetMaxHealth(), XP_HEAD_SHOT, 0, 0, -1);
                }
                Score_BowKill(&shooter->progress->score, victim->health.stats->experience, victim->health.stats->max_health);
            } else {
                if (IsCivilian(victim)) LosePoints(victim, shooter, XP_COLLATERAL_DAMAGE); else LosePoints(victim, shooter, XP_FRIENDY_FIRE);
            }
        } else {
            Speech_say_line6_if_near(shooter);
        }
    }
}
/* from the damage of the shot to the health it takes */
static inline int HealthToTake(Character *victim, u16 damage, int bone, u8 burning, u8 ignores_defence, u32 &result) {
    int amount = damage;
    if (burning && victim->health.stats->flags78.b2) amount = 0;            /* FIRE_FATAL: the fire will kill him */
    if (bone == BONE_HEAD && victim->health.stats->flags78.b4) {            /* HEAD_SHOT_FATAL */
        amount = victim->health.hp;
    } else {
        if (burning) amount <<= 1;
        if (bone == BONE_HEAD) result = 1;
        if (!ignores_defence) {
            u8 defence = victim->health.stats->missile_defence;             /* per cent */
            if (defence != 0) amount = (int)((f32)amount * ((100.0f - (f32)defence) / 100.0f));
        }
        if (IsPlayer(victim)) amount = Round(sda_m7704 * (f32)(int)((f32)amount * D_803c2e54.damage_to_player + 0.5f));
    }
    return amount;
}
static inline bool IsAirborne(Character *c) { return c->flags234.b0; }
extern "C" u32 Character_TakeMissileHit(Character *victim, void *from, Character *shooter, void *source, int bone, u8 hostile, u8 burning, u8 ignores_defence, MissileFlags *flags, f32 yaw)
{
    int refused;
    V4 bone_pos;
    V4 push;
    char made_name[260];
    f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to bone_pos.w below (fix for PC port) */
    u8 power_shot;
    u8 front;
    u32 result;
    u32 damage;
    int hp_before;
    int amount;
    int hp_after;
    bool killed;
    u8 can_react;
    u8 no_remap;
    u16 impact;

    /* 1. rolling, invulnerable, ARROWS_PASS_THROUGH ... */
    power_shot = IsPowerShot(flags);
    if (hit_precheck_invulnerable(yaw, victim, &refused, shooter, hostile, power_shot)) {
        if (refused == 1) Character_SpawnMissileBlockEffect(victim, yaw, shooter, bone);
        return refused;
    }
    if (IsPlayer(victim)) {
        D_80448bc0.flags752.b6 = 1;
        D_80448bc0.x74c++;
    }

    /* 2. he guards and faces the missile */
    front = attack_comes_from_front(victim, from);
    if (victim->flags5d0.b1 && front && !power_shot) {
        u32 blocked = character_missile_block_check(victim, from, shooter, hostile, flags);
        if (blocked) {
            if (IsPlayer(victim)) {
                D_80448bc0.flags752.b5 = 1;
                D_80448bc0.x74a++;
                ScoreCounters_AddEvent(&victim->progress->score.counters, SCORE_EVENT_BLOCK);
            }
            Character_SpawnMissileBlockEffect(victim, yaw, shooter, bone);
            return blocked;
        }
    }

    /* 3. damage of the shot; a power shot is paid for now that it hits */
    result = 0;
    if (victim->char_type == CT_ARCHIMEDES) result = 1;
    if (ignores_defence) {
        damage = DAMAGE_WITHOUT_SHOOTER;
    } else if (shooter) {
        u8 strong_shot = flags->b1; damage = ShotDamage(shooter, strong_shot, flags->b0); if (strong_shot) {
            M44 *matrix;
            PowerState_spend_power(shooter->power, POWER_SHOT_COST);
            matrix = BoneMatrix(victim, bone);
            BonePosition(&bone_pos, matrix); bone_pos.w = w;
            LightList_StartArrowFlash(D_8038d9e0, 1.0f, &bone_pos);
        }
        if (flags->b0) {                    /* the swarm does the rest */
            PowerStateWithSwarm *power;
            if (victim->flags233.b1 || victim->flags234.b0) return 3;
            power = (PowerStateWithSwarm *)shooter->power;
            if (power->bar.power >= POWER_SHOT_COST) {
                Swarm_start_on_target(power->swarm, victim, power->bar.owner);
                PowerState_spend_power(&power->bar, POWER_SHOT_COST);
            }
            if (hostile && shooter) {
                TellOthers(victim, shooter);
            }
            return 1;
        }
    } else {
        damage = DAMAGE_WITHOUT_SHOOTER;
    }

    /* 4. take the health */
    amount = HealthToTake(victim, damage, bone, burning, ignores_defence, result);
    if (victim->flags234.b1 && !victim->health.stats->flags7b.b3) return 1;     /* lying, without CAN_BE_HIT_ON_GROUND */
    hp_before = victim->health.hp;
    hp_after = Character_ApplyDamage(victim, amount, shooter, 0);
    killed = hp_after == 0;

    /* 5. those that take it their own way: turned to stone (80099e80, 800b5460), a thing with an order of its own, a zombie before it rises */
    if (victim->flags23a.b6) {
        if (!killed || victim->health.stats->flags7a.b6) Character_TakeSimpleDamage(victim, amount, shooter);
        return 1;
    }
    if (victim->char_type == CT_DUMMY_COLLISION || victim->char_type == CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE) {
        int kind = MISSILE_PLAIN;
        if (flags->b1) kind = MISSILE_STRONG_SHOT;
        else if (flags->b0) kind = MISSILE_SWARM_SHOT;
        else if (burning) kind = MISSILE_BURNING;
        ((CharacterOrder *)victim->order_cur)->OnDamage((EntityInterface *)source, amount, kind, 0);
        CountHit__7TacticsFP9Character(&victim->health, shooter);
        return 0;
    }
    if (victim->char_type == CT_ROMAN_ZOMBIE_WARRIOR && victim->anim.clip_id == ANIM_CHARACTER_TYPE_SPECIFIC_1
        && victim->anim.time < 0.05f * (f32)((AnimClip *)victim->anim.skeleton->anim_data[victim->anim.clip_id])->meta.impact.start_pain) {
        Activities_StartZombieRiseFrom(EndActivity(victim), shooter);
        return 1;
    }

    /* 6. sounds, words, health bar, blood */
    if (hostile && shooter) Character_AlertNeighboursOfHit(victim, shooter, HIT_BY_MISSILE);
    if (!victim->flags23a.b6) {
        if (!killed) {
            SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_BEEN_HIT, -1);
            if (shooter) {
                ReactAloud(victim, shooter);
            }
        } else {
            SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_FATAL_HIT, -1);
            if (shooter) {
                Speech_say_line6_if_near(shooter);
                if (shooter->anim.clip_id == ANIM_POWER_ATTACK_CENTERED_GENERIC) SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_BODY_EXPLODE, -1);
                else SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_DYING, -1);
            } else {
                SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_DYING, -1);
            }
        }
    }
    if (shooter && IsPlayer(shooter)) {
        char *shown_name;
        Character_AwardRescueXp(victim, killed);
        shown_name = Ent_CHARACTER_NAME_OVERRIDE_find(victim);
        if (shown_name == 0) {
            CharacterNames_MakeName(D_803c1e58, made_name, victim->char_type, victim->uid);
            shown_name = made_name;
        }
        HealthBars_QueueHit(sda13_m7504->health_bars, victim->spawn_point, shown_name, Character_GetHealthBarPicture(victim), victim->health.stats->max_health, hp_before, hp_after);
    }
    Character_SpawnBloodSpurt(victim, from, killed, bone);

    /* 7. EXPLOSIVE types blow up when they die or catch fire; no other reaction */
    no_remap = power_shot;
    impact = IMPACT_LEVEL_CALCULATE;        /* here: none */
    if (WHOLE_BYTE(victim->health.stats->flags77) >> 4 & 3) {
        if (!IsInvulnerable(victim)) {
            if ((killed || burning) && victim->activity.data.id != ACTIVITY_EXPLOSIVE_DEATH) {
                Activities_StartExplosiveDeath(EndActivity(victim), shooter, 0, 0);
            }
            return 0;
        }
    }
    if (!killed && shooter) {
        ReactAloud(victim, shooter);
    }
    if (burning) Light__5BurnsFP9CharactersfPv(D_803c8678, victim, 0, 3.0f, shooter);

    /* 8. the reaction. flags5d0.b5: hits from the front do not interrupt him, with b7 those from behind neither */
    can_react = 0;
    if (!victim->flags5d0.b5 || (!front && !HoldsAgainstBehind(victim->flags5d0))) can_react = 1;
    if (killed) {
        RewardKill(victim, shooter, hp_before, hostile, bone);
        victim->missile_hits++;
        if (victim->flags234.b0 || power_shot) {
            impact = IMPACT_IN_AIR_DEATH | PHYSICS;
            no_remap = 1;
        } else if (victim->flags234.b1) {
            impact = IMPACT_ARROW_ON_GROUND;
        } else if (victim->health.stats->mass < sda2_m796c && bone == BONE_5) {
            impact = IMPACT_IN_AIR_DEATH | PHYSICS;
            no_remap = IsAirborne(victim);
        } else {
            impact = IMPACT_ARROW_DEATH;
        }
    } else {
    if (!IgnoresHits(victim) && can_react) {
        if (victim->flags234.b0) {
            impact = IMPACT_IN_AIR_PHYSICS;
            no_remap = 1;
        } else if (victim->flags234.b1) {
            impact = IMPACT_ARROW_ON_GROUND;
            no_remap = 1;
        } else if (shooter && shooter->char_type == CT_SEJANUS) {
            impact = IMPACT_LEVEL_0_5;
        } else if (victim->health.stats->arrow_block_skill > 0) {
            impact = IMPACT_LEVEL_0_5;
        } else if (Rng_int((char *)&sda13_m6630, 2)) {
            impact = IMPACT_LEVEL_2;
        } else {
            impact = IMPACT_LEVEL_1;
        }
        if (hostile && shooter) Character_notify_ai_of_hit(victim, shooter, HIT_BY_MISSILE);
    } else {
    if (!IgnoresHits(victim) && !can_react) {
        victim->flags235.b5 = 1;            /* 80024138 freezes his attack for a moment */
        if (victim == sda13_m7708) Character_RumbleShort(victim);
        else if (shooter && IsPlayer(shooter)) Character_RumbleShort(shooter);
        impact = IMPACT_LEVEL_CALCULATE;
    } else if (shooter && IsPlayer(shooter)) {
        Character_RumbleShort(shooter);
        impact = IMPACT_LEVEL_CALCULATE;
    }
    }
    }
    CountHit__7TacticsFP9Character(&victim->health, shooter);
    if (impact != IMPACT_LEVEL_CALCULATE) {
        Set(&push, 0.0f, 0.0f, 0.0f);
        if (flags->b1 && killed) {          /* the strong shot carries the dead man away */
            push.x = 0.0f;
            push.y = sda2_m7968;
            push.z = sda2_m7964;
        }
        if (!no_remap) impact = RemapImpact(victim, impact);
        if (shooter) Character_StartImpactReaction(victim, impact, shooter, (V3 *)&push, bone);
        else Character_StartImpactReactionFrom(victim, impact, from, (V3 *)&push, bone);
    }
    if (IsPlayer(victim)) {                 /* in the hero it does not stay, unless he is dead */
        if (victim->flags233.b1) result = 0;
        else result = 1;
    }
    return result;
}
