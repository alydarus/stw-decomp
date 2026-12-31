/* 8005390c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeLadderHit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* A blow on a ladder. It does no damage; with knocks_off the victim lets go: he slides down when he is less than 2 m above the foot of the
 * ladder and was not hit from below, else he is thrown off backwards. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/ladder.h"
#include "include/character_sounds.h"
#include "include/game_enums.h"
extern Character *sda_m7708;            /* the player */
extern void SoundSystem_PlayMeleeHitSounds(Character *, Character *);
extern void SoundSystem_PlayCharacterSound(Character *, int, int);
extern void Speech_react_to_hit(Character *);
extern void Speech_say_line5_if_near(Character *);
extern void CountAttack__7TacticsFP9Character(Health *, Character *);
extern void Character_notify_ai_of_hit(Character *, Character *, int);
extern void Highlight_StartFlash(void *);
extern void Character_RumbleShort(Character *);
extern void Activities_StartFallLoop(ActivitySlot *);
extern void Activities_StartImpactInAirFromWithVelocity(ActivitySlot *, Character *, V3 *, int);
extern double cos(double);
extern double sin(double);
void Character_TakeLadderHit(Character *victim, Character *attacker, Ladder *ladder, u8 from_below, u8 knocks_off) {
    victim->health.last_hitter = attacker;
    victim->last_attacker = attacker;
    if (attacker) victim->last_attacker_uid = attacker->uid;
    if (victim->flags233.b1) return;            /* dead */
    SoundSystem_PlayMeleeHitSounds(attacker, victim);
    if (!victim->flags23a.b6) {
        SoundSystem_PlayCharacterSound(victim, CHAR_SOUND_BEEN_HIT, -1);
        if (attacker) {
            if (attacker == sda_m7708) Speech_react_to_hit(victim);
            else Speech_say_line5_if_near(attacker);
        }
    }
    CountAttack__7TacticsFP9Character(&victim->health, attacker);
    Character_notify_ai_of_hit(victim, attacker, 0);
    if (victim->char_type == CT_THE_SPARTAN || attacker->char_type == CT_THE_SPARTAN) {
        Highlight_StartFlash(&victim->highlights[0x10]);
        Character_RumbleShort(sda_m7708);
    }
    if (knocks_off) {
        /* end the climbing by force */
        Bits8 *flags = (Bits8 *)&victim->activity;
        flags[0].b1 = 1;
        flags[0].b4 = 1;
        flags[1].b3 = 1;
        if (!from_below && victim->pos.y < 2.0f + ladder->y_in) {
            Activities_StartFallLoop((ActivitySlot *)flags);
        } else {
            V3 velocity;
            float side, away_yaw, cos_yaw, sin_yaw;
            velocity.x = 0.0f;
            velocity.y = 0.0f;
            velocity.z = 1.5f;
            if (from_below) velocity.y = 1.5f;
            away_yaw = 3.1415927f + ladder->yaw;
            side = velocity.x;
            cos_yaw = cos(away_yaw);
            sin_yaw = sin(away_yaw);
            velocity.x = velocity.x * cos_yaw + velocity.z * sin_yaw;
            velocity.z = side * -sin_yaw + velocity.z * cos_yaw;
            Activities_StartImpactInAirFromWithVelocity(&victim->activity, attacker, &velocity, 1);
        }
    }
}
