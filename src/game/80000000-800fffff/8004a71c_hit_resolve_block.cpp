/* hit_resolve_block @ 8004a71c EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra). shield/block resolution, exact without volatile, int one or byte puns.
   Evidence: mode re-read after the f5d0 test = the const ignores_hits() predicate, identical to the one in exact 8004c384 (no volatile needed).
   Evidence: li 1 scheduled before the first lbz of the activity flag bytes = set_0812 writes through a local pointer to the flag byte (setter form).
   Evidence: extsh before subf on the shield = s16 damage parameter; imm/skip tested with clrlwi. = bool (C++).
   Evidence: dbg[1] read through a pointer before the direct byte 0 read (r13-0x7068), as in the catalogue. */
#include "match/ctx.h"

typedef struct Bits8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits8;
typedef struct Activity { Bits8 f0; Bits8 f1; char p2[8 - 2]; int id; } Activity;
typedef struct BattleStats {
    char p0[0x52];
    s16 max_health;
    s16 max_shield;
    char p56[0x77 - 0x56];
    u8 unblockable : 2, : 6;
    u8 f78;
    Bits8 f79;
} BattleStats;
typedef struct Ch Ch;
typedef struct Health {
    BattleStats *stats;
    Ch *owner;
    char p8[0xc - 8];
    s16 shield;
    char pe[0x3c - 0xe];
    int mode;
    char p40[0x42 - 0x40];
    Bits8 f42;
} Health;
typedef struct PowerState PowerState;
typedef struct Ai {
    u8 active;
    char p1[0xfc - 1];
    Ch *owner;
    char p100[0x104 - 0x100];
    void *navigator;
    void *steering;
} Ai;
struct Ch {
    char p0[0xc0];
    PowerState *power;
    int char_type;
    char pc8[0x233 - 0xc8];
    Bits8 f233;
    char p234;
    Bits8 f235;
    char p236[0x239 - 0x236];
    Bits8 f239;
    char p23a[0x24c - 0x23a];
    Activity activity;
    char p258[0x30c - 0x258];
    Bits8 f30c;
    char p30d[0x310 - 0x30d];
    Health health;
    char p354[0x548 - 0x354];
    Ai *ai;
    char p54c[0x5d0 - 0x54c];
    Bits8 f5d0;
};

extern "C" {
extern u8 sda_m7068[2];
void Health_break_shield(Health *h, int a);
void fn_8015e46c(Ch *c, int sound, int a);
void Character_SpawnShieldDebris(Ch *c, Ch *by);
void Character_SpawnBlockSparks(Ch *c, Ch *by);
void CombatManager_PostBlocked(Ai *ai, int on);
void fn_80134e9c(void *steering, Ch *by, f32 k);
void fn_80127128(void *navigator);
void Character_RumbleLong(Ch *c);
void Character_notify_ai_of_hit(Ch *c, Ch *by, int how);
void fn_800210a4(Activity *a, Ch *by, int impact, int x);
void fn_80020b5c(Activity *a, Ch *by, int level, int impact, int x);
void CountX34__7TacticsFP9Character(Health *h, Ch *by);
}

static inline void set_0812(Activity *a)
{
    Bits8 *b = &a->f0;
    b->b40 = 1;
    b->b08 = 1;
    a->f1.b10 = 1;
}

static inline u8 ignores_hits(const Ch *c)
{
    u8 r = 0;
    if (c->f5d0.b10 || c->health.mode == 2 || c->health.mode == 4 || c->f233.b80) r = 1;
    return r;
}

static inline void hit_shield(Ch *c, u8 breakable, s16 dmg)
{
    if (breakable) {
        c->health.shield -= dmg;
        if (c->health.shield <= 0) {
            Health_break_shield(&c->health, 0);
            fn_8015e46c(c->health.owner, 0x20, -1);
        }
    }
}

extern "C" int hit_resolve_block(Ch *victim, Ch *by, void *at, int *dmg, bool forced)
{
    if (by->char_type == 0 && *dmg >= victim->health.stats->max_health >> 1) forced = true;
    if (forced) {
        u8 breakable = victim->health.stats->f79.b08;
        if (breakable) {
            bool imm = victim->f5d0.b10 || victim->health.mode == 2 || victim->health.mode == 3;
            if (!imm) {
                hit_shield(victim, breakable, victim->health.stats->max_shield);
                Character_SpawnShieldDebris(victim, by);
            }
        }
        if (victim->char_type == 0xd) {
            Ai *ai;
            CombatManager_PostBlocked(victim->ai, 1);
            ai = victim->ai;
            if (ai->active && ai->owner->power == NULL) {
                u8 *dbg = sda_m7068;
                bool skip = dbg[1] || sda_m7068[0];
                if (!skip) {
                    fn_80134e9c(ai->steering, by, 8.0f);
                    fn_80127128(ai->navigator);
                }
            }
        }
        return 1;
    }
    switch (by->health.stats->unblockable) {
    case 0: {
        if (victim->health.mode == 6) break;
        if (!ignores_hits(victim)) {
            u8 breakable = victim->health.stats->f79.b08;
            if (breakable) {
                int d;
                if (by->activity.id == 0x24 || by->activity.id == 0x2e) d = *dmg;
                else d = *dmg / 8;
                hit_shield(victim, breakable, d);
                Character_SpawnShieldDebris(victim, by);
            }
            Character_SpawnBlockSparks(victim, by);
            if ((!victim->f30c.b40 || by->activity.id == 0x24) && !victim->f235.b08) {
                if (!victim->health.f42.b80) {
                    set_0812(&victim->activity);
                    fn_800210a4(&victim->activity, by, 0xf, 0);
                    CountX34__7TacticsFP9Character(&victim->health, by);
                } else {
                    set_0812(&victim->activity);
                    fn_80020b5c(&victim->activity, by, 2, 0xf, 0);
                }
            } else {
                victim->f235.b04 = 1;
            }
            by->f239.b08 = 1;
            Character_notify_ai_of_hit(victim, by, 0);
            return 0;
        }
        if (victim->char_type == 0) Character_RumbleLong(victim);
        break;
    }
    case 1:
        *dmg = 0;
        Character_SpawnBlockSparks(victim, by);
        break;
    case 2:
        *dmg >>= 1;
        if (*dmg == 0) Character_SpawnBlockSparks(victim, by);
        break;
    }
    return 1;
}
