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
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef struct Tuning { char p0[0x2d28]; f32 damage_scale; } Tuning;

extern Tuning D_803c2e54;
extern f32 sda_m7704;
int Character_ApplyDamage(Character *c, int dmg, Character *by, u8 force);
void Character_StartImpactReaction(Character *c, int anim, void *a, V3 *dir, int b);
void SoundSystem_PlayCharacterSound(Character *c, int sound, int a);
void Character_RumbleShort(Character *c);
void Character_RumbleLong(Character *c);

static inline int round_f(f32 v)
{
    if (v >= 0.0f) return (int)(0.5f + v);
    return (int)(v - 0.5f);
}

static inline u8 ignores_hits(const Character *c)
{
    u8 r = 0;
    if (c->flags5d0.b3 || c->health.mode == 2 || c->health.mode == 4 || c->flags233.b0) r = 1;
    return r;
}

static inline u8 just_died(Character *c)
{
    u8 r = 0;
    if (c->flags233.b1 && !c->flags233.b3) r = 1;
    return r;
}

void Character_TakeBurnDamage(Character *c, s16 dmg, Character *by, u8 fire)
{
    if (c->flags233.b1) return;
    if (ignores_hits(c)) return;
    if (!fire || !c->health.stats->flags78.b3) {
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
    if (just_died(c) && c->activity.data.id != 0xbf) {
        V3 dir;
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 0.0f;
        if (c->flags234.b0) return;
        if (c->flags234.b1) {
            Character_StartImpactReaction(c, 0xa, 0, &dir, 0x23);
            return;
        }
        SoundSystem_PlayCharacterSound(c, 0x11, -1);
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
