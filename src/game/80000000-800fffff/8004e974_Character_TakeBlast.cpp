/* 8004e974 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeBlast; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* An explosion reaches a character: damage by distance, then how it throws him, and he may catch fire. nearness is 1 in the middle and 0 at
 * the edge. fades: the damage falls with the distance too. way: direction and speed for the push. See the steps below. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct V4 {
    float x, y, z, w;
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    void Scale(float k) { x = x * k; y = y * k; z = z * k; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/activity_ids.h"
#include "include/anim_ids.h"
#include "include/character_sounds.h"
#include "include/game_enums.h"
#include "include/entity_iface_803145bc.h"
struct Tuning { char p0[0x2d28]; float damageToPlayer; };
extern Tuning D_803c2e54;
extern char D_803af484[];               /* the table of sound events */
extern char D_803c8678[];               /* the burning characters */
extern float sda_m7704;                 /* one more factor on damage to the player (80055858) */
extern Character *sda_m7708;            /* the player */
extern int sda_m6630;                   /* the random numbers */
extern "C" {
void Character_TakeSimpleDamage(Character *, int, Character *);
void SoundEvents_PlayOnCharacter(void *, int, Character *);
void SoundSystem_PlayCharacterSound(Character *, int, int);
void Speech_react_to_hit(Character *);
void Speech_say_line5_if_near(Character *);
void Speech_say_line6_if_near(Character *);
int Character_ApplyDamage(Character *, int, Character *, int);
void Activities_StartExplosiveDeath(ActivityData *, Character *, int, u8);
void Light__5BurnsFP9CharactersfPv(void *, Character *, int, float, Character *);
float Rng_float(int *);
int Rng_percent(int *);
u16 Impact_ToDeathImpact(u16);
void Character_StartImpactReactionFrom(Character *, u16, void *, V4 *, int);
void Character_TakeBlast(float range, float distance, float damage, Character *c, void *from, const V4 *way, u8 sets_fire, Character *by, u8 fades);
}
enum { SOUND_EVENT_BEOWULF_BLAST = 0x8f };   /* played only for Beowulf here */
enum { NO_BONE = 0x23 };                    /* the reaction starts from no bone in particular */
static inline int TypeOf(const Character *c) { return c->char_type; }
static inline u8 CannotExplode(Character *c) {
    u8 is = 0;
    if (c->flags5d0.b3 || c->health.mode == BM_SUPERMAN || c->health.mode == BM_INVINCIBLE) is = 1;
    return is;
}
static inline u8 NeverReacts(Character *c) {
    u8 is = 0;
    if (c->health.mode == BM_SUPERMAN || c->health.mode == BM_PCP_ADDICT) is = 1;
    return is;
}
static inline u8 CannotBePushed(Character *c) {
    u8 is = 0;
    if (c->health.mode == BM_SUPERMAN || c->health.mode == BM_INVINCIBLE || c->health.mode == BM_VIP) is = 1;
    return is;
}
static inline u8 CannotReact(Character *c) {
    u8 is = 0;
    if (c->flags5d0.b3 || c->health.mode == BM_SUPERMAN || c->health.mode == BM_PCP_ADDICT || c->flags233.b0) is = 1;
    return is;
}
/* what is said about the hit */
static inline void ReactAloud(Character *c, Character *by) {
    if (by) {
        if (by == sda_m7708) Speech_react_to_hit(c);
        else Speech_say_line5_if_near(by);
    }
}
static inline void Explode(Character *c, Character *by, u8 airborne) {
    ActivityData *a = &c->activity.data;
    a->flags.half.f1 = 1;
    a->flags.half.f4 = 1;
    a->flags.half.f11 = 1;
    Activities_StartExplosiveDeath(a, by, 1, airborne);
}
static inline float LiftOf(const Character *c) { return c->health.stats->inv_mass; }
void Character_TakeBlast(float range, float distance, float damage, Character *c, void *from, const V4 *way, u8 sets_fire, Character *by, u8 fades) {
    float nearness, force, hurt;
    bool killed;
    u16 impact;
    V4 push;
    c->last_attacker = by;
    if (by) c->last_attacker_uid = by->uid;

    /* damage by distance; for the player also by difficulty */
    nearness = (range - distance) / range;
    force = 1.0f;
    if (fades) force = nearness;
    {
        float full = damage * force;
        if (c->char_type == CT_THE_SPARTAN) hurt = sda_m7704 * (full * D_803c2e54.damageToPlayer);
        else hurt = full;
    }

    /* those that take it their own way or not at all */
    if (c->flags23a.b6) {                       /* turned to stone (80099e80, 800b5460) */
        Character_TakeSimpleDamage(c, (u32)hurt, by);
        return;
    }
    if (c->activity.data.id == ACTIVITY_DEATH_STANDING) return;
    if (TypeOf(c) == CT_LADON || TypeOf(c) == CT_TALOS) return;
    if (c->char_type == CT_BEOWULF) {           /* always the same damage */
        SoundEvents_PlayOnCharacter(D_803af484, SOUND_EVENT_BEOWULF_BLAST, c);
        static u32 blastDamage = 250;
        hurt = blastDamage;
    }
    if (c->char_type == CT_DUMMY_COLLISION || c->char_type == CT_DUMMY_COLLISION_NOT_BOW_TARGETTABLE) {
        if (!c->flags23a.b6) {
            SoundSystem_PlayCharacterSound(c, CHAR_SOUND_BEEN_HIT, -1);
            ReactAloud(c, by);
        }
        ((CharacterOrder *)c->order_cur)->OnDamage((EntityInterface *)by, (int)hurt, 0, 0);
        return;
    }
    killed = Character_ApplyDamage(c, (int)hurt, by, 1) <= 0;

    /* EXPLOSIVE types blow up too: when they die or are in the inner half */
    if ((killed || nearness > 0.5f) && (WHOLE_BYTE(c->health.stats->flags77) >> 4 & 0x3)) {
        if (!CannotExplode(c)) {
            if (!c->flags234.b0) Explode(c, by, 0);
            Light__5BurnsFP9CharactersfPv(D_803c8678, c, 0, 10.0f, by);
            killed = 1;
            hurt = c->health.hp;
        }
    }
    if (!c->flags23a.b6) {
        if (!killed) {
            SoundSystem_PlayCharacterSound(c, CHAR_SOUND_BEEN_HIT, -1);
            ReactAloud(c, by);
        } else {
            SoundSystem_PlayCharacterSound(c, CHAR_SOUND_FATAL_HIT, -1);
            if (by) {
                Speech_say_line6_if_near(by);
                if (by->anim.clip_id == ANIM_POWER_ATTACK_CENTERED_GENERIC) SoundSystem_PlayCharacterSound(c, CHAR_SOUND_BODY_EXPLODE, -1);
                else SoundSystem_PlayCharacterSound(c, CHAR_SOUND_DYING, -1);
            } else {
                SoundSystem_PlayCharacterSound(c, CHAR_SOUND_DYING, -1);
            }
        }
    }
    if (NeverReacts(c)) return;

    /* how it throws him: strong blasts through the air (not the player, not 300 and heavier), weaker ones only make him stagger */
    push.Set(0.0f, 0.0f, 0.0f);
    impact = IMPACT_LEVEL_CALCULATE;            /* here: none */
    if (c->flags234.b0) {
        push.Set(0.0f, 8.0f, 10.0f);
        impact = IMPACT_IN_AIR_PHYSICS;
    } else if (killed || !CannotReact(c)) {
        if (force > 0.5f && c->char_type != CT_THE_SPARTAN && c->health.stats->mass < 300.0f) {
            if (!CannotBePushed(c)) {
                float speed = 0.01f * hurt;
                push = *way;
                push.Scale(speed);
                push.y = 2.0f * Rng_float(&sda_m6630) + push.y;
                push.z = 2.0f * Rng_float(&sda_m6630) + push.z;
            }
            if (killed) {                       /* the lighter, the higher */
                push.y = 160.0f * (nearness * (16.0f * Rng_float(&sda_m6630))) * LiftOf(c) + push.y;
            }
            impact = IMPACT_IN_AIR_PHYSICS;
            if (sets_fire && Rng_percent(&sda_m6630) < 50) {
                if (killed) Light__5BurnsFP9CharactersfPv(D_803c8678, c, 0, 3.0f, by);
                else Light__5BurnsFP9CharactersfPv(D_803c8678, c, 0, 10.0f, by);
            }
        } else if (force > 0.2f) {
            impact = IMPACT_LEVEL_2;
            if (sets_fire && Rng_percent(&sda_m6630) < 30) Light__5BurnsFP9CharactersfPv(D_803c8678, c, 0, 10.0f, by);
        } else {
            impact = IMPACT_LEVEL_1;
        }
    }

    /* an EXPLOSIVE type that did not blow up above does it now */
    if ((WHOLE_BYTE(c->health.stats->flags77) >> 4 & 0x3)) {
        if (!CannotExplode(c) && impact != IMPACT_IN_AIR_DEATH) {
            u8 airborne = 0;
            if (c->flags234.b1 || c->flags234.b0) airborne = 1;
            Explode(c, 0, airborne);
            return;
        }
    }
    if (impact != IMPACT_LEVEL_CALCULATE) {
        if (killed) impact = Impact_ToDeathImpact(impact);
        Character_StartImpactReactionFrom(c, impact, from, &push, NO_BONE);
    }
}
