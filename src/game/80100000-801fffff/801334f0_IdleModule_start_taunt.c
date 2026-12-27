/* 801334f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IdleModule_start_taunt; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record reached through health +0x310) */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
#include "match/player_progress.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct Skeleton { char p0[0xc]; void *anim_data[1]; } Skeleton;
typedef struct { char p0[0x65]; Bits8 flags65; } S;
typedef struct { char p0[0x28]; CombatManager *manager; Character *host; char p30[4]; S *steering; u16 priority; char p3a[2]; Character *target; char p40[4]; Character *beaten_target; char p48[4]; int state; float timer; u16 taunt_activity; Bits8 flags56; } O;
typedef struct { int a, b; } RNG;
extern RNG sda_m6630;
s8 Rng_int(void *, int);
float Rng_float(void *);
void Activities_StartTurnToTarget(Bits8 *, Character *, int, int);
void IdleModule_choose_state(O *);
void stop_moving__14SteeringHelperFv(S *);
static inline void apply(O *o, int s) {
    if (o->state == s) return;
    o->state = s;
    switch (s) {
    case 1: {
        int v = o->host->health.stats->taunt_interval;
        float r = Rng_float(&sda_m6630);
        o->timer = r * (v >> 1) + ((u8)v >> 1);
    }
    case 0:
        o->priority = 1;
        o->taunt_activity = 0;
        if (!o->flags56.b2) o->state = 8;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        o->priority = 0x14;
        break;
    case 6:
        o->priority = 0x62;
        break;
    case 7:
        o->priority = 1;
        break;
    case 8:
        o->priority = 1;
        break;
    }
}
static inline void setstate(O *o, int s) {
    if (o->state == 6 && o->target && o->target->char_type == CT_THE_SPARTAN && o->target->progress->timers[TIMER_INVISIBLE] > 0.0f) return;
    if (!o->target) s = 0;
    if (o->state == s) return;
    apply(o, s);
}
static inline u8 ok(O *o) {
    u8 r = 1;
    Bits8 *b = &o->manager->owner->activity.data.flags.byte.hi;
    if (!b->b2 && !b->b1) r = 0;
    return r;
}
void IdleModule_start_taunt(O *o) {
    u8 hit = 0;
    if (ok(o)) {
        switch (o->state) {
        case 2:
            if (o->target) {
                int k;
                hit = 1;
                k = Rng_int(&sda_m6630, 3) + 0xf5;
                if (o->host->anim.skeleton->anim_data[k]) {
                    Activities_StartTurnToTarget(&o->host->activity.data.flags.byte.hi, o->target, k, 0);
                    setstate(o, 4);
                } else {
                    setstate(o, 1);
                }
            } else {
                IdleModule_choose_state(o);
            }
            break;
        case 3:
            if (o->beaten_target) {
                int k;
                hit = 1;
                k = Rng_int(&sda_m6630, 4) + 0xfa;
                if (o->host->anim.skeleton->anim_data[k]) {
                    Activities_StartTurnToTarget(&o->host->activity.data.flags.byte.hi, o->beaten_target, k, 0);
                    setstate(o, 5);
                } else {
                    setstate(o, 1);
                }
                o->beaten_target = 0;
            } else {
                IdleModule_choose_state(o);
            }
            break;
        }
        if (hit) {
            o->taunt_activity = o->host->activity.data.id;
            stop_moving__14SteeringHelperFv(o->steering);
            o->steering->flags65.b6 = 1;
        }
    } else {
        setstate(o, 1);
    }
}
