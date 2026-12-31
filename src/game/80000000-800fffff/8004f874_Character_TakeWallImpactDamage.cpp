/* 8004f874 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeWallImpactDamage; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* A character that was thrown hits a wall with this speed: nothing below 14 m/s, 100 damage from 30 m/s on, linear between. Types that are
 * EXPLOSIVE die of it. Without an attacker (fall, script) the difficulty does not count. Returns the damage. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/activity_ids.h"
#include "include/anim_ids.h"
#include "include/character_sounds.h"
#include "include/game_enums.h"
#include "include/entity_iface_803145bc.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    Character *Attacker() {
        if (last_attacker && last_attacker_uid != last_attacker->uid) last_attacker = 0;
        return last_attacker;
    }
};
struct Hud { char p0[0xcd4]; u8 health_bars[1]; };
struct Tuning { char p0[0x2d28]; float damageToPlayer; float damageByPlayer; };
extern Tuning D_803c2e54;
extern Character *sda_m7708;            /* the player */
extern float sda_m7704;                 /* one more factor on damage to him (80055858) */
extern Hud *sda_m7504;
extern "C" {
extern u8 D_803c1e58[];
void SoundSystem_PlayCharacterSound(Character *, int, int);
int Character_ApplyDamage(Character *, int, Character *, int);
void Speech_react_to_hit(Character *);
void Speech_say_line5_if_near(Character *);
void Speech_say_line6_if_near(Character *);
int Character_SpawnGibs(Character *);
void Order_Death_RequestGibs(void *);
void Character_AwardRescueXp(Character *c, u8 killed);
void *Ent_CHARACTER_NAME_OVERRIDE_find(Character *c);
void CharacterNames_MakeName(void *table, void *name, int type, int id);
int Character_GetHealthBarPicture(Character *c);
void HealthBars_QueueHit(void *target, void *a, void *name, int c, int maxHealth, int before, int after);
void Character_SpawnWallHitDust(Character *, const V3 *);
int Character_TakeWallImpactDamage(Character *c, V3 *speed);
}
static inline int RoundToInt(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
/* what the difficulty makes of the damage */
static inline int ScaleDamage(Character *c, int damage) {
    Character *by = ((CharacterFns *)c)->Attacker();
    if (c->char_type == CT_THE_SPARTAN) {
        int scaled = (int)((float)damage * D_803c2e54.damageToPlayer + 0.5f);
        return RoundToInt(sda_m7704 * (float)scaled);
    }
    if (by && by->char_type == CT_THE_SPARTAN) {
        if (damage >= 4000) return damage;
        return (int)((float)damage * D_803c2e54.damageByPlayer + 0.5f);
    }
    return damage;
}
/* the original has a case for each ground and gives them all the same sound */
static inline void PlaySplat(Character *c) {
    if (c) {
        switch (c->ground_surface) {
        case 0: case 6: SoundSystem_PlayCharacterSound(c, CHAR_SOUND_SPLAT_DIRT, -1); break;
        case 1: case 7: SoundSystem_PlayCharacterSound(c, CHAR_SOUND_SPLAT_DIRT, -1); break;
        case 2: case 8: SoundSystem_PlayCharacterSound(c, CHAR_SOUND_SPLAT_DIRT, -1); break;
        case 3: case 4: case 5: case 9: case 10: default: SoundSystem_PlayCharacterSound(c, CHAR_SOUND_SPLAT_DIRT, -1); break;
        }
    }
}
int Character_TakeWallImpactDamage(Character *c, V3 *speed) {
    int damage;
    SoundSystem_PlayCharacterSound(c, CHAR_SOUND_BODY_HIT, -1);
    if (!c->flags235.b7) return 0;              /* set when a hydra throws him (801503fc, 8014fd08) */
    bool immune = c->flags5d0.b3 || c->health.mode == BM_SUPERMAN || c->health.mode == BM_INVINCIBLE;
    if (immune) damage = 0;
    else if ((WHOLE_BYTE(c->health.stats->flags77) >> 4) & 3) damage = c->health.hp;     /* EXPLOSIVE */
    else {
        float speed_now = Sqrt(speed->x * speed->x + speed->y * speed->y + speed->z * speed->z);
        static float harmless_speed = 14.0f;
        static float full_damage_speed = 30.0f;
        if (speed_now < harmless_speed) damage = 0;
        else if (speed_now > full_damage_speed) damage = 100;
        else damage = (int)(100.0f * ((speed_now - harmless_speed) / (full_damage_speed - harmless_speed)));
    }
    if (damage != 0) {
        if (((CharacterFns *)c)->Attacker()) damage = ScaleDamage(c, damage);
        short hp_before = c->health.hp;
        u8 killed = 0;
        if (damage >= hp_before) {
            PlaySplat(c);
            killed = 1;
        }
        Character_ApplyDamage(c, damage, ((CharacterFns *)c)->Attacker(), 1);
        if (!c->flags23a.b6) {
            if (!killed) {
                SoundSystem_PlayCharacterSound(c, CHAR_SOUND_BEEN_HIT, -1);
                if (c) {
                    if (c == sda_m7708) Speech_react_to_hit(c);
                    else Speech_say_line5_if_near(c);
                }
            } else {
                SoundSystem_PlayCharacterSound(c, CHAR_SOUND_FATAL_HIT, -1);
                if (c) {
                    Speech_say_line6_if_near(c);
                    if (c->anim.clip_id == ANIM_POWER_ATTACK_CENTERED_GENERIC) SoundSystem_PlayCharacterSound(c, CHAR_SOUND_BODY_EXPLODE, -1);
                    else SoundSystem_PlayCharacterSound(c, CHAR_SOUND_DYING, -1);
                } else {
                    SoundSystem_PlayCharacterSound(c, CHAR_SOUND_DYING, -1);
                }
            }
        }
        if (killed && c->char_type == CT_ROMAN_ZOMBIE_WARRIOR) {
            if (c->flags233.b5) Character_SpawnGibs(c);
            Order_Death_RequestGibs(c->order_next);
        }
        if (((CharacterFns *)c)->Attacker() == sda_m7708) {
            ((EntityInterface *)c)->IsEnemyOfPlayer();       /* the original asks and does not use the answer */
            short hp_after = c->health.hp;
            Character_AwardRescueXp(c, killed);
            void *name = Ent_CHARACTER_NAME_OVERRIDE_find(c);
            u8 made_name[0x100];
            if (!name) {
                CharacterNames_MakeName(D_803c1e58, made_name, c->char_type, c->uid);
                name = made_name;
            }
            HealthBars_QueueHit(sda_m7504->health_bars, c->spawn_point, name, Character_GetHealthBarPicture(c), c->health.stats->max_health, hp_before, hp_after);
        }
        Character_SpawnWallHitDust(c, speed);
    }
    return damage;
}
