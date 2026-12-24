/* Character_TakeSimpleDamage @ 8004adf0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued draft (machine-tuned origin, raw offsets) with named fields.
   Character damage step: an activity 0x90 character dies at once (sound 0x42 at its position unless bit 0x40 of
   +0x233 is set); otherwise the hit goes through Character_ApplyDamage (skipped while bit 0x10 of +0x5d0 is set or the health
   state +0x34c is 2 or 3). At hp <= 0 it dies (sound only when the hp read before the hit was positive); else it
   plays the attacker's sound (FUN_8015b070), credits whichever side has char_type 0 (Character_RumbleShort) and reports to the
   r13-0x69c0 object. On death of a non-zero char_type it clears the hurt timer +0x580, credits the attacker, may call
   fn_802229f4 and releases the next order (+0x544). Bits from the DOL masks (rlwinm/rlwimi); field names follow
   character_hit_800468e0.h (char_type +0xc4, health state +0x34c, orders +0x53c/+0x544, hurt_timer +0x580).
   Character_ApplyDamage takes the damage as int: 8004f294 passes it straight from fctiwz without extsh. */
/* 800468e8 narrows damage inside the callee; 800a2070 tests the low byte of force. Both callers supply zero in r6. */
#include "match/ctx.h"

typedef struct Bits8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits8;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct Order { char p0[0x54]; Bits8 flags; } Order;
typedef struct Ch {
    char p0[0x14];
    V3 pos;
    char p20[0xc4 - 0x20];
    int char_type;
    char pc8[0x233 - 0xc8];
    Bits8 state;
    char p234[0x237 - 0x234];
    u8 credited;
    char p238;
    Bits8 f239;
    char p23a[0x254 - 0x23a];
    int activity;
    char p258[0x31a - 0x258];
    s16 hp;
    char p31c[0x34c - 0x31c];
    int health_state;
    char p350[0x53c - 0x350];
    void *order_cur;
    char p540[4];
    Order *order_next;
    char p548[0x580 - 0x548];
    int hurt_timer;
    char p584[0x5d0 - 0x584];
    Bits8 f5d0;
} Ch;

extern void *sda_m69c0;
void fn_8015a14c(int sound, V3 *at, int how);
int FUN_8015b070(Ch *c);
void Character_RumbleShort(Ch *c);
void fn_802220e0(void *hud, Ch *victim, Ch *by);
void Character_SetDeadAllianceGroup(Ch *c);
void fn_802229f4(void *hud, Ch *c);
void fn_80206810(Order *o);
int Character_ApplyDamage(Ch *c, int dmg, Ch *by, u8 force);

static inline u8 cannot_be_hit(Ch *c)
{
    u8 r = 0;
    if (c->f5d0.b10 || c->health_state == 2 || c->health_state == 3) r = 1;
    return r;
}

u8 Character_TakeSimpleDamage(Ch *c, int dmg, Ch *by)
{
    int before = c->hp;
    u8 killed = 0;
    if (c->activity == 0x90) {
        if (!c->state.b40) fn_8015a14c(0x42, &c->pos, 0);
        killed = 1;
    } else {
        if (!cannot_be_hit(c)) Character_ApplyDamage(c, dmg, by, 0);
        if (c->hp <= 0) {
            killed = 1;
            if (before > 0) fn_8015a14c(0x42, &c->pos, 0);
        } else {
            if (by) fn_8015a14c(FUN_8015b070(by), &c->pos, 3);
            if (by && by->char_type == 0)
                Character_RumbleShort(by);
            else if (c->char_type == 0)
                Character_RumbleShort(c);
            if (by && !by->state.b80)
                fn_802220e0(sda_m69c0, c, by);
            else
                fn_802220e0(sda_m69c0, c, 0);
        }
    }
    if (killed) {
        if (c->char_type != 0) {
            if (c->activity == 0x90) Character_SetDeadAllianceGroup(c);
            c->hurt_timer = 0;
            if (by && by->char_type == 0) {
                Character_RumbleShort(by);
                c->credited = 1;
                c->f239.b40 = 1;
            }
            if (c->state.b04 && !c->state.b10 && !c->order_next->flags.b04 && !c->state.b80 && c->order_cur)
                fn_802229f4(sda_m69c0, c);
            fn_80206810(c->order_next);
        }
        return 1;
    }
    return 0;
}
