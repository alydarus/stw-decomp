/* DodgeModule_on_attack @ 80130c50  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: no `int one = 1, zero = 0`
   steering locals in the inline (plain literals give the same li 0 + mr) and no u8 pun on the
   counter chance (the field is a u8; the s8 local gives the late extsb).
   DodgeModule-attack roll: after the guard/cooldown checks, passes a bound of 100 to the generator and tests its result against the owner's dodge skill,
   halving the roll when tired, and starts the counter (start inline) on success. */
/* 80130d44 passes the seed in r3 and 100 in r4. 8007c1e0/e8 reads the seed word and increments the bound. BattleStats +0x66 is DODGE_SKILL. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef struct PowerState { char p0[0x1d]; u8 guard; } PowerState;
typedef struct PlayerProgress { char p0[0x10]; f32 armour; } PlayerProgress;
typedef struct Skeleton { char p0[0x61c]; int id; } Skeleton;
typedef struct DodgeModule {
    char p0[0x2c];
    Character *owner;
    char p30[0x38 - 0x30];
    u16 timer;
    char p3a[2];
    Character *target;
    char p40[4];
    f32 until;
    f32 cooldown;
    Bits8 f4c;
    u8 x4d;
    u8 kind;
} DodgeModule;
typedef struct Clock { f32 now; f32 dt; char p8[0x10]; } Clock;

extern Clock D_80360434;
extern int sda_m6630;
u8 PowerState_is_power_ready(PowerState *p);
u8 attacker_in_front_of(Character *c, Character *a, f32 t);
int Rng_int(int *rng, int n);
void DodgeModule_break_off_attack(DodgeModule *c, Character *a);

static inline void start(DodgeModule *c, Character *a)
{
    c->f4c.b0 = 1;
    c->target = a;
    c->f4c.b1 = 0;
    if (c->cooldown > 0.0f) {
        c->timer = 0;
        c->kind = 3;
    } else if (!c->f4c.b0) {
        c->timer = 0;
        c->kind = 0;
    } else if (c->owner->state30c.b2) {
        c->timer = 0x1f;
        c->kind = 2;
    } else {
        c->timer = 0;
        c->kind = 1;
    }
    DodgeModule_break_off_attack(c, a);
}

void DodgeModule_on_attack(DodgeModule *c, Character *a, int how)
{
    Character *o;
    s8 chance;
    int roll;
    u8 forced, tired;
    if (a->power && a->power->guard && c->owner->power && PowerState_is_power_ready(c->owner->power)) return;
    if (c->f4c.b0) return;
    if (c->cooldown > 0.0f) return;
    o = c->owner;
    if (o->flags5d0.b1 && o->power && o->power->guard) return;
    if (!attacker_in_front_of(o, a, 0.0f)) return;
    if (a->char_type == 0 && a->progress->armour > 0.0f) return;
    chance = c->owner->health.mode == 5 ? 5 : c->owner->health.stats->dodge_skill;
    roll = Rng_int(&sda_m6630, 100);
    tired = 1;
    forced = 0;
    if (how == 1 || how == 9) forced = 1;
    if (!forced && c->owner->activity.data.id != 5) tired = 0;
    if (!tired) {
        if (c->owner->health.muller_count_a >= c->owner->health.stats->mullered_block_count || c->owner->health.muller_count_b >= c->owner->health.stats->totally_mullered_block_count) tired = 1;
        else tired = 0;
    }
    if (tired) roll *= 0.5f;
    if (how == 9) roll = -1;
    else if (a->char_type == 0 && c->owner->health.stats->flags7b.b2 && a->anim.skeleton->id == 0x53) roll *= 0.75f;
    if (roll < chance) {
        c->f4c.b2 = 0;
        if (tired) c->until = 0.5f + D_80360434.now;
        start(c, a);
    }
}
