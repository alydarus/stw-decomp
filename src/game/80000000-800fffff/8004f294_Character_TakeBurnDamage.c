/* Character_TakeBurnDamage @ 8004f294  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source: no `volatile` (it only forced the second read of +0x233)
   and no raw casts. Character damage entry: ignored for a dead character (bit 0x40 of +0x233) or one that ignores
   hits (bit 0x10 of +0x5d0, health state 2 or 4, bit 0x80 of +0x233); fire damage skips a fire-resistant target
   (BattleStats +0x78 bit 0x10). For char_type 0 the amount is round(sda_m7704 * (int)(dmg * scale + 0.5f)) with
   the scale at D_803c2e54+0x2d28; the attacker and its uid are kept at +0x5e4/+0x5e8 during Character_ApplyDamage. A fresh
   death (bit 0x40 set, 0x10 clear) outside activity 0xbf plays death 0xa or sound 0x11 + death 8 with a zero
   direction; otherwise char_type 0 calls Character_RumbleShort (dmg < 10) or Character_RumbleLong.
   The DOL reads +0x233 again inside the predicate after other tests: the predicate takes `const Ch *`. The amount reaches Character_ApplyDamage straight from fctiwz without extsh: int parameter. Constants
   checked in .sdata2: 0.0f r2-0x79b8, 0.5f r2-0x7978. */
/* 800468e8 narrows damage inside the callee; 800a2070 tests the low byte of force. Both callers supply zero in r6. */
#include "match/ctx.h"

typedef struct Bits8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits8;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct BattleStats { char p0[0x78]; Bits8 f78; } BattleStats;
typedef struct Ch {
    char p0[6];
    u16 uid;
    char p8[0xc4 - 8];
    int char_type;
    char pc8[0x233 - 0xc8];
    Bits8 f233;
    Bits8 f234;
    char p235[0x254 - 0x235];
    int activity;
    char p258[0x310 - 0x258];
    BattleStats *stats;
    char p314[0x34c - 0x314];
    int health_state;
    char p350[0x5d0 - 0x350];
    Bits8 f5d0;
    char p5d1[0x5e4 - 0x5d1];
    struct Ch *last_attacker;
    u32 last_attacker_uid;
} Ch;
typedef struct Tuning { char p0[0x2d28]; f32 damage_scale; } Tuning;

extern Tuning D_803c2e54;
extern f32 sda_m7704;
int Character_ApplyDamage(Ch *c, int dmg, Ch *by, u8 force);
void Character_StartImpactReaction(Ch *c, int anim, int a, V3 *dir, int b);
void fn_8015e46c(Ch *c, int sound, int a);
void Character_RumbleShort(Ch *c);
void Character_RumbleLong(Ch *c);

static inline int round_f(f32 v)
{
    if (v >= 0.0f) return (int)(0.5f + v);
    return (int)(v - 0.5f);
}

static inline u8 ignores_hits(const Ch *c)
{
    u8 r = 0;
    if (c->f5d0.b10 || c->health_state == 2 || c->health_state == 4 || c->f233.b80) r = 1;
    return r;
}

static inline u8 just_died(Ch *c)
{
    u8 r = 0;
    if (c->f233.b40 && !c->f233.b10) r = 1;
    return r;
}

void Character_TakeBurnDamage(Ch *c, s16 dmg, Ch *by, u8 fire)
{
    if (c->f233.b40) return;
    if (ignores_hits(c)) return;
    if (!fire || !c->stats->f78.b10) {
        int amount;
        if (c->char_type == 0)
            amount = round_f(sda_m7704 * (f32)(int)((f32)dmg * D_803c2e54.damage_scale + 0.5f));
        else
            amount = dmg;
        c->last_attacker = by;
        if (by) c->last_attacker_uid = by->uid;
        Character_ApplyDamage(c, amount, 0, 0);
        c->last_attacker = 0;
    }
    if (just_died(c) && c->activity != 0xbf) {
        V3 dir;
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 0.0f;
        if (c->f234.b80) return;
        if (c->f234.b40) {
            Character_StartImpactReaction(c, 0xa, 0, &dir, 0x23);
            return;
        }
        fn_8015e46c(c, 0x11, -1);
        Character_StartImpactReaction(c, 8, 0, &dir, 0x23);
        return;
    }
    if (c->char_type == 0) {
        if (dmg < 10)
            Character_RumbleShort(c);
        else
            Character_RumbleLong(c);
    }
}
