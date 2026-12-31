/* 800525c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_StartImpactReaction; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Start the reaction to a hit by somebody: stagger, push, flight, dodge or one of the deaths. impact is an ImpactId; the numbers 0x11 to 0x25
 * are the levels with PHYSICS (0x10) or EXTRA_PHYSICS (0x20) added, whose speeds are below. push: speed for the flight in the body's own
 * axes (z: away from the attacker); z below 0.1 means none given. The table in words: docs/systems/activities.md, 3.5. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/anim_ids.h"
#include "include/game_enums.h"
/* the sibling 800529e0 does the same for a hit from a point, without an attacker */
typedef unsigned char u8;
typedef unsigned short u16;
extern u16 Impact_ToDeathImpact(u16);
extern void Activities_StartImpactAnimFrom(ActivityData *, Character *, int, int, int);
extern void Activities_StartImpactPhysics(ActivityData *, Character *, int, int, int, float);
extern void Activities_StartImpactInAirFrom(ActivityData *, Character *, int, int);
extern void Activities_StartImpactInAirFromWithVelocity(ActivityData *, Character *, V3 *, int);
extern void Activities_StartDodge(ActivityData *, int, Character *, int, int);
extern void Activities_StartArrowDeathFrom(ActivityData *, Character *, int);
extern void Activities_StartDeathStandingFrom(ActivityData *, Character *, int *);
extern void Activities_StartArrowOnGroundFrom(ActivityData *, Character *);
extern void Activities_StartDeathOnGround(ActivityData *, Character *, int);
extern float Character_GetKnockbackSpeed(Character *, Character *, u16 *);
extern void Character_RumbleShort(void *);
extern float Rng_float(int *);
extern int sda_m6630;
extern void *sda_m7708;         /* the player */
/* of the impact number */
enum { LEVEL_AND_PHYSICS = 0x3f, PHYSICS_BITS = 0x30, DAZED_LOOPS = 0xc0 /* how often ANIM_IMPACT_3_LOOP follows the push, 80052c30 and 800ad180 */ };
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
/* the attacker lets go of a dead man he aims at */
static inline void StopAimingAt(Character *victim, Character *attacker) {
    if (attacker && attacker->aim_target == victim) {
        attacker->flags5d0.b0 = 0;
        attacker->aim_target = 0;
    }
}
void Character_StartImpactReaction(Character *victim, u16 impact, Character *attacker, V3 *push, int bone) {
    ActivityData *activity;

    if (victim->flags233.b1) {                      /* dead: every reaction becomes a death */
        impact = Impact_ToDeathImpact(impact);
        if (victim->char_type == CT_MEDUSA) {
            int clip = ANIM_DEATH_FRONT;                /* for the others the activity picks one */
            activity = &victim->activity.data;
            activity->flags.half.f1 = 1;
            activity->flags.half.f4 = 1;
            activity->flags.half.f11 = 1;
            Activities_StartDeathStandingFrom(activity, attacker, &clip);
            return;
        }
    }
    if (impact == IMPACT_NONE) return;
    if (victim->char_type == CT_THE_SPARTAN) {      /* the hero is pushed only with a speed that is given */
        if (push->z < 0.1f) impact = impact & ~PHYSICS_BITS;
        impact = impact & ~DAZED_LOOPS;
    }
    if (impact == IMPACT_LEVEL_1_IF_NOT_MOVING && (victim->state30c.b4 || victim->state30c.b1)) {
        victim->flags235.b5 = 1;                    /* he moves or attacks: he goes on */
        if (victim == sda_m7708) Character_RumbleShort(victim);
        else if (attacker == sda_m7708) Character_RumbleShort(attacker);
        return;
    }

    /* end what he does by force */
    activity = &victim->activity.data;
    activity->flags.half.f1 = 1;
    activity->flags.half.f4 = 1;
    activity->flags.half.f11 = 1;

    switch (impact & LEVEL_AND_PHYSICS) {
    /* stagger, moved by the clip */
    case IMPACT_LEVEL_1_IF_NOT_MOVING:
        impact = IMPACT_LEVEL_1;
    case IMPACT_LEVEL_0_5: case IMPACT_LEVEL_1: case IMPACT_LEVEL_2: case IMPACT_STAB:
        Activities_StartImpactAnimFrom(&victim->activity.data, attacker, impact, IMPACT_NONE, 0);
        break;
    /* stagger, pushed: the last number is the speed in m/s */
    case IMPACT_LEVEL_1_PHYSICS:
        Activities_StartImpactPhysics(activity, attacker, impact, IMPACT_NONE, 0, 3.0f);
        break;
    case IMPACT_LEVEL_1_EXTRA_PHYSICS:
        Activities_StartImpactPhysics(activity, attacker, impact, IMPACT_NONE, 0, 5.0f);
        break;
    case IMPACT_LEVEL_2_PHYSICS:
        Activities_StartImpactPhysics(activity, attacker, impact, IMPACT_NONE, 0, 5.0f);
        break;
    case IMPACT_LEVEL_2_EXTRA_PHYSICS:
        Activities_StartImpactPhysics(activity, attacker, impact, IMPACT_NONE, 0, 7.5f);
        break;
    case IMPACT_LEVEL_3: case IMPACT_LEVEL_3_PHYSICS: case IMPACT_LEVEL_3_EXTRA_PHYSICS: {
        float speed = Character_GetKnockbackSpeed(victim, attacker, &impact);
        if (speed < 0.1f) Activities_StartImpactAnimFrom(&victim->activity.data, attacker, impact, IMPACT_NONE, 0);
        else Activities_StartImpactPhysics(&victim->activity.data, attacker, impact, IMPACT_NONE, 0, speed);
        break;
    }
    /* off his feet */
    case IMPACT_IN_AIR: case IMPACT_IN_AIR_BASH:
        Activities_StartImpactInAirFrom(&victim->activity.data, attacker, IMPACT_NONE, 0);
        break;
    case IMPACT_IN_AIR_PHYSICS: case IMPACT_IN_AIR_BASH_PHYSICS: case IMPACT_IN_AIR_DEATH | 0x10:
        if (push->z < 0.1f) {
            float more = Rng_float(&sda_m6630);
            set3(push, 0.0f, 8.0f + more, 10.0f + more);
        }
        Activities_StartImpactInAirFromWithVelocity(&victim->activity.data, attacker, push, 1);
        break;
    case IMPACT_IN_AIR_EXTRA_PHYSICS: case IMPACT_IN_AIR_BASH_EXTRA_PHYSICS: case IMPACT_IN_AIR_DEATH | 0x20: {
        float more = 4.0f * Rng_float(&sda_m6630);
        set3(push, 0.0f, 10.0f + more, 12.0f + more);
        Activities_StartImpactInAirFromWithVelocity(&victim->activity.data, attacker, push, 1);
        break;
    }
    case IMPACT_DODGE:
        Activities_StartDodge(activity, 3, attacker, 1, 1);
        break;
    /* deaths */
    case IMPACT_ARROW_DEATH:
        StopAimingAt(victim, attacker);
        Activities_StartArrowDeathFrom(&victim->activity.data, attacker, bone);
        break;
    case IMPACT_IN_AIR_DEATH:
        StopAimingAt(victim, attacker);
        if (push->z > 1.0f) Activities_StartImpactInAirFromWithVelocity(&victim->activity.data, attacker, push, 1);
        else Activities_StartImpactInAirFrom(&victim->activity.data, attacker, IMPACT_NONE, 0);
        break;
    case IMPACT_DEATH_STANDING:
        StopAimingAt(victim, attacker);
        Activities_StartDeathStandingFrom(&victim->activity.data, attacker, 0);
        break;
    case IMPACT_ARROW_ON_GROUND:
        Activities_StartArrowOnGroundFrom(activity, attacker);
        break;
    case IMPACT_DEATH_ON_GROUND:
        Activities_StartDeathOnGround(activity, attacker, 0);
        break;
    }
}
