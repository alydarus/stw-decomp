/* Character_TakeSimpleDamage @ 8004adf0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued draft (machine-tuned origin, raw offsets) with named fields.
   Character damage step: an activity 0x90 character dies at once (sound 0x42 at its position unless bit 0x40 of
   +0x233 is set); otherwise the hit goes through Character_ApplyDamage (skipped while bit 0x10 of +0x5d0 is set or the health
   state +0x34c is 2 or 3). At hp <= 0 it dies (sound only when the hp read before the hit was positive); else it
   plays the attacker's sound (Character_GetWeaponImpactColumn), credits whichever side has char_type 0 (Character_RumbleShort) and reports to the
   r13-0x69c0 object. On death of a non-zero char_type it clears the hurt timer +0x580, credits the attacker, may call
   EffectsManager_StartSkeletalGibs_b and releases the next order (+0x544). Bits from the DOL masks (rlwinm/rlwimi); field names follow
   character_hit_800468e0.h (char_type +0xc4, health state +0x34c, orders +0x53c/+0x544, hurt_timer +0x580).
   Character_ApplyDamage takes the damage as int: 8004f294 passes it straight from fctiwz without extsh. */
/* 800468e8 narrows damage inside the callee; 800a2070 tests the low byte of force. Both callers supply zero in r6. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Order { char p0[0x54]; Bits8 flags; } Order;

extern void *sda_m69c0;
void SoundSystem_PlayAt(int sound, V3 *at, int how);
int Character_GetWeaponImpactColumn(Character *c);
void Character_RumbleShort(Character *c);
void EffectsManager_StartSimpleDamageHit(void *hud, Character *victim, Character *by);
void Character_SetDeadAllianceGroup(Character *c);
void EffectsManager_StartSkeletalGibs_b(void *hud, Character *c);
void Order_Death_RequestGibs(Order *o);
int Character_ApplyDamage(Character *c, int dmg, Character *by, u8 force);

static inline u8 cannot_be_hit(Character *c)
{
    u8 r = 0;
    if (c->flags5d0.b3 || c->health.mode == 2 || c->health.mode == 3) r = 1;
    return r;
}

u8 Character_TakeSimpleDamage(Character *c, int dmg, Character *by)
{
    int before = c->health.hp;
    u8 killed = 0;
    if (c->activity.data.id == 0x90) {
        if (!c->flags233.b1) SoundSystem_PlayAt(0x42, &(*(V3 *)&c->pos), 0);
        killed = 1;
    } else {
        if (!cannot_be_hit(c)) Character_ApplyDamage(c, dmg, by, 0);
        if (c->health.hp <= 0) {
            killed = 1;
            if (before > 0) SoundSystem_PlayAt(0x42, &(*(V3 *)&c->pos), 0);
        } else {
            if (by) SoundSystem_PlayAt(Character_GetWeaponImpactColumn(by), &(*(V3 *)&c->pos), 3);
            if (by && by->char_type == 0)
                Character_RumbleShort(by);
            else if (c->char_type == 0)
                Character_RumbleShort(c);
            if (by && !by->flags233.b0)
                EffectsManager_StartSimpleDamageHit(sda_m69c0, c, by);
            else
                EffectsManager_StartSimpleDamageHit(sda_m69c0, c, 0);
        }
    }
    if (killed) {
        if (c->char_type != 0) {
            if (c->activity.data.id == 0x90) Character_SetDeadAllianceGroup(c);
            c->nearby_count = 0;
            if (by && by->char_type == 0) {
                Character_RumbleShort(by);
                c->kill_flag = 1;
                c->flags239.b1 = 1;
            }
            if (c->flags233.b5 && !c->flags233.b3 && !c->order_next->flags.b5 && !c->flags233.b0 && c->order_cur)
                EffectsManager_StartSkeletalGibs_b(sda_m69c0, c);
            Order_Death_RequestGibs(c->order_next);
        }
        return 1;
    }
    return 0;
}
