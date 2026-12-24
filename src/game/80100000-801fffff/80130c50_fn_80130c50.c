/* fn_80130c50 @ 80130c50  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source: no `int one = 1, zero = 0`
   steering locals in the inline (plain literals give the same li 0 + mr) and no u8 pun on the
   counter chance (the field is a u8; the s8 local gives the late extsb).
   Counter-attack roll: after the guard/cooldown checks, passes a bound of 100 to the generator and tests its result against the owner's dodge skill,
   halving the roll when tired, and starts the counter (start inline) on success. */
/* 80130d44 passes the seed in r3 and 100 in r4. 8007c1e0/e8 reads the seed word and increments the bound. BattleStats +0x66 is DODGE_SKILL. */
#include "match/ctx.h"

typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct PowerState { char p0[0x1d]; u8 guard; } PowerState;
typedef struct Stats {
    char p0[0x5c];
    s8 mullered_block_count;
    char p5d[0x61 - 0x5d];
    s8 totally_mullered_block_count;
    char p62[0x66 - 0x62];
    u8 dodge_skill;
    char p67[0x7b - 0x67];
    B8 f7b;
} Stats;
typedef struct Ch {
    char p0[0xc0];
    PowerState *power;
    char pc4[0x254 - 0xc4];
    int activity;
    char p258[0x30c - 0x258];
    B8 f30c;
    char p30d[3];
    Stats *stats;
    char p314[0x340 - 0x314];
    s8 hits;
    s8 blocks;
    char p342[0x34c - 0x342];
    int mode;
    char p350[0x5d0 - 0x350];
    B8 f5d0;
} Ch;
typedef struct Body { char p0[0x10]; f32 armour; } Body;
typedef struct Move { char p0[0x61c]; int id; } Move;
typedef struct Attacker {
    char p0[0xbc];
    Body *body;
    PowerState *power;
    int char_type;
    char pc8[0x188 - 0xc8];
    Move *move;
} Attacker;
typedef struct Counter {
    char p0[0x2c];
    Ch *owner;
    char p30[0x38 - 0x30];
    u16 timer;
    char p3a[2];
    Attacker *target;
    char p40[4];
    f32 until;
    f32 cooldown;
    B8 f4c;
    u8 x4d;
    u8 kind;
} Counter;
typedef struct Clock { f32 now; f32 dt; char p8[0x10]; } Clock;

extern Clock D_80360434;
extern int sda_m6630;
u8 PowerState_is_rage_full(PowerState *p);
u8 attacker_in_front_of(Ch *c, Attacker *a, f32 t);
int Rng_int(int *rng, int n);
void fn_8013118c(Counter *c, Attacker *a);

static inline void start(Counter *c, Attacker *a)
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
    } else if (c->owner->f30c.b2) {
        c->timer = 0x1f;
        c->kind = 2;
    } else {
        c->timer = 0;
        c->kind = 1;
    }
    fn_8013118c(c, a);
}

void fn_80130c50(Counter *c, Attacker *a, int how)
{
    Ch *o;
    s8 chance;
    int roll;
    u8 forced, tired;
    if (a->power && a->power->guard && c->owner->power && PowerState_is_rage_full(c->owner->power)) return;
    if (c->f4c.b0) return;
    if (c->cooldown > 0.0f) return;
    o = c->owner;
    if (o->f5d0.b1 && o->power && o->power->guard) return;
    if (!attacker_in_front_of(o, a, 0.0f)) return;
    if (a->char_type == 0 && a->body->armour > 0.0f) return;
    chance = c->owner->mode == 5 ? 5 : c->owner->stats->dodge_skill;
    roll = Rng_int(&sda_m6630, 100);
    tired = 1;
    forced = 0;
    if (how == 1 || how == 9) forced = 1;
    if (!forced && c->owner->activity != 5) tired = 0;
    if (!tired) {
        if (c->owner->hits >= c->owner->stats->mullered_block_count || c->owner->blocks >= c->owner->stats->totally_mullered_block_count) tired = 1;
        else tired = 0;
    }
    if (tired) roll *= 0.5f;
    if (how == 9) roll = -1;
    else if (a->char_type == 0 && c->owner->stats->f7b.b2 && a->move->id == 0x53) roll *= 0.75f;
    if (roll < chance) {
        c->f4c.b2 = 0;
        if (tired) c->until = 0.5f + D_80360434.now;
        start(c, a);
    }
}
