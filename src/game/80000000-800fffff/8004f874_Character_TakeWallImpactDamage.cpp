/* 8004f874 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeWallImpactDamage */
/* Field names: flags_77 (battlestats_generated.h); character_generated.h; spawn_point (80044474 stores the class 8032c0f4
   object that made the character). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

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
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void ShowHealth();
};
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    Character *Attacker() {
        if (last_attacker && last_attacker_uid != last_attacker->uid) last_attacker = 0;
        return last_attacker;
    }
};
struct Hud { char p0[0xcd4]; u8 target[1]; };
struct Tuning { char p0[0x2d28]; float damageToPlayer; float damageByPlayer; };
extern Tuning D_803c2e54;
extern Character *sda_m7708;
extern float sda_m7704;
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
    if (c->char_type == 0) {
        int scaled = (int)((float)damage * D_803c2e54.damageToPlayer + 0.5f);
        return RoundToInt(sda_m7704 * (float)scaled);
    }
    if (by && by->char_type == 0) {
        if (damage >= 4000) return damage;
        return (int)((float)damage * D_803c2e54.damageByPlayer + 0.5f);
    }
    return damage;
}
static inline void CryOut(Character *c) {
    if (c) {
        switch (c->ground_surface) {
        case 0: case 6: SoundSystem_PlayCharacterSound(c, 0x14, -1); break;
        case 1: case 7: SoundSystem_PlayCharacterSound(c, 0x14, -1); break;
        case 2: case 8: SoundSystem_PlayCharacterSound(c, 0x14, -1); break;
        case 3: case 4: case 5: case 9: case 10: default: SoundSystem_PlayCharacterSound(c, 0x14, -1); break;
        }
    }
}
/* a character that was flung hits a wall or the ground: the harder, the more damage */
int Character_TakeWallImpactDamage(Character *c, V3 *speed) {
    int damage;
    SoundSystem_PlayCharacterSound(c, 0x1c, -1);
    if (!c->flags235.b7) return 0;
    bool immune = c->flags5d0.b3 || c->health.mode == 2 || c->health.mode == 3;
    if (immune) damage = 0;
    else if ((WHOLE_BYTE(c->health.stats->flags77) >> 4) & 3) damage = c->health.hp;
    else {
        float hardness = Sqrt(speed->x * speed->x + speed->y * speed->y + speed->z * speed->z);
        static float soft = 14.0f;
        static float hard = 30.0f;
        if (hardness < soft) damage = 0;
        else if (hardness > hard) damage = 100;
        else damage = (int)(100.0f * ((hardness - soft) / (hard - soft)));
    }
    if (damage != 0) {
        if (((CharacterFns *)c)->Attacker()) damage = ScaleDamage(c, damage);
        short before = c->health.hp;
        u8 killed = 0;
        if (damage >= before) {
            CryOut(c);
            killed = 1;
        }
        Character_ApplyDamage(c, damage, ((CharacterFns *)c)->Attacker(), 1);
        if (!c->flags23a.b6) {
            if (!killed) {
                SoundSystem_PlayCharacterSound(c, 0xf, -1);
                if (c) {
                    if (c == sda_m7708) Speech_react_to_hit(c);
                    else Speech_say_line5_if_near(c);
                }
            } else {
                SoundSystem_PlayCharacterSound(c, 0x2b, -1);
                if (c) {
                    Speech_say_line6_if_near(c);
                    if (c->anim.clip_id == 0x66) SoundSystem_PlayCharacterSound(c, 0x2f, -1);
                    else SoundSystem_PlayCharacterSound(c, 0x11, -1);
                } else {
                    SoundSystem_PlayCharacterSound(c, 0x11, -1);
                }
            }
        }
        if (killed && c->char_type == 0x15) {
            if (c->flags233.b5) Character_SpawnGibs(c);
            Order_Death_RequestGibs(c->order_next);
        }
        if (((CharacterFns *)c)->Attacker() == sda_m7708) {
            ((CharacterCalls *)c)->ShowHealth();
            short after = c->health.hp;
            Character_AwardRescueXp(c, killed);
            void *name = Ent_CHARACTER_NAME_OVERRIDE_find(c);
            u8 buffer[0x100];
            if (!name) {
                CharacterNames_MakeName(D_803c1e58, buffer, c->char_type, c->uid);
                name = buffer;
            }
            HealthBars_QueueHit(sda_m7504->target, c->spawn_point, name, Character_GetHealthBarPicture(c), c->health.stats->max_health, before, after);
        }
        Character_SpawnWallHitDust(c, speed);
    }
    return damage;
}
