/* character_missile_block_check @ 8004c384  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   80021140 loads the activity vptr; 8002115c reads the owner at +0x80. 800a0974 updates the shield flags at Health+0x42.
   character_missile_block_check (8004c384): exact clean rewrite.
   Evidence: li r6,1 scheduled before the first lbz of the activity flag bytes = set_0812 writes through a local pointer to the flag byte (setter form, same as 8004a71c); direct u16 bitfields = 2 OP. Replaces the catalogue's `int one = 1`.
   Evidence: const Ch * reader replaces the catalogue's volatile re-read; bool heavy in C++; shield test as inline. */
#include "match/ctx.h"

struct Bits8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
struct Ch;
struct Activity {
    Bits8 f0, f1;
    char slot[0x80 - 2];
    Ch *owner;
};
struct BattleStats {
    char p0[0x79];
    Bits8 f79;
    Bits8 f7a;
    Bits8 f7b;
};
struct Health {
    BattleStats *stats;
    Ch *owner;
    char p8[0xc - 8];
    s16 shield;
    char pe[0x3c - 0xe];
    int state;
    char rest[4];
};
struct PowerState { char p0[0x1d]; u8 guard; };
struct Ch {
    char p0[0xc0];
    PowerState *power;
    int char_type;
    char pc8[0x233 - 0xc8];
    Bits8 f233;
    char p234[0x24c - 0x234];
    Activity activity;
    char p2d0[0x310 - 0x2d0];
    Health health;
    char p354[0x5d0 - 0x354];
    Bits8 f5d0;
};

extern "C" {
extern void *sda_m62a8;
void fn_80021120(Activity *a, f32 *at, int mode);
void PowerState_spend_rage(PowerState *p, int cost);
void fn_802585cc(void *fx, int id);
void Health_break_shield(Health *h, int a);
void fn_8015e46c(Ch *c, int sound, int a);
void Character_SpawnShieldDebris(Ch *c, Ch *by);
void CountHit__7TacticsFP9Character(Health *h, Ch *by);
void Character_notify_ai_of_hit(Ch *c, Ch *by, int how);
void Character_AlertNeighboursOfHit(Ch *c, Ch *by, int how);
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
    if (c->f5d0.b10 || c->health.state == 2 || c->health.state == 4 || c->f233.b80) r = 1;
    return r;
}

static inline void hit_shield(Ch *c, u8 breakable, int dmg)
{
    if (breakable) {
        c->health.shield -= dmg;
        if (c->health.shield <= 0) {
            Health_break_shield(&c->health, 0);
            fn_8015e46c(c->health.owner, 0x20, -1);
        }
    }
}

extern "C" bool character_missile_block_check(Ch *c, f32 *at, Ch *shooter, bool hostile, const Bits8 *proj)
{
    bool heavy = proj->b80 || proj->b40;
    if (c->power && c->power->guard && c->char_type == 0x34) {
        set_0812(&c->activity);
        fn_80021120(&c->activity, at, 1);
        if (shooter && heavy) PowerState_spend_rage(shooter->power, 100);
        if (sda_m62a8) fn_802585cc(sda_m62a8, 0x28);
        return true;
    }
    if (!heavy && c->health.stats->f7b.b80 && c->health.state != 6 && !ignores_hits(c)) {
        u8 breakable;
        set_0812(&c->activity);
        if (shooter && (shooter->char_type == 0x11 || shooter->char_type == 0x33))
            fn_80021120(&c->activity, at, 0);
        else
            fn_80021120(&c->activity, at, 1);
        breakable = c->health.stats->f79.b08;
        if (breakable && proj->b20) {
            hit_shield(c, breakable, 30);
            if (shooter) Character_SpawnShieldDebris(c, shooter);
        }
        if (hostile && shooter) {
            CountHit__7TacticsFP9Character(&c->health, shooter);
            Character_notify_ai_of_hit(c, shooter, 3);
            Character_AlertNeighboursOfHit(c, shooter, 3);
        }
        return true;
    }
    return false;
}
