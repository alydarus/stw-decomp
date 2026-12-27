/* character_missile_block_check @ 8004c384  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   80021140 loads the activity vptr; 8002115c reads the owner at +0x80. 800a0974 updates the shield flags at Health+0x42.
   character_missile_block_check (8004c384): exact clean rewrite.
   Evidence: li r6,1 scheduled before the first lbz of the activity flag bytes = set_0812 writes through a local pointer to the flag byte (setter form, same as 8004a71c); direct u16 bitfields = 2 OP. Replaces the catalogue's `int one = 1`.
   Evidence: const Ch * reader replaces the catalogue's volatile re-read; bool heavy in C++; shield test as inline. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

struct Character;
struct PowerState { char p0[0x1d]; u8 guard; };

extern "C" {
extern void *sda_m62a8;
void Activities_StartBlockImpactAt(ActivitySlot *a, f32 *at, int mode);
void PowerState_spend_power(PowerState *p, int cost);
void Ares_FlareEffect0(void *fx, int id);
void Health_break_shield(Health *h, int a);
void SoundSystem_PlayCharacterSound(Character *c, int sound, int a);
void Character_SpawnShieldDebris(Character *c, Character *by);
void CountHit__7TacticsFP9Character(Health *h, Character *by);
void Character_notify_ai_of_hit(Character *c, Character *by, int how);
void Character_AlertNeighboursOfHit(Character *c, Character *by, int how);
}

static inline void set_0812(ActivitySlot *a)
{
    Bits8 *b = &a->data.flags.byte.hi;
    b->b1 = 1;
    b->b4 = 1;
    a->data.flags.half.f11 = 1;
}

static inline u8 ignores_hits(const Character *c)
{
    u8 r = 0;
    if (c->flags5d0.b3 || c->health.mode == 2 || c->health.mode == 4 || c->flags233.b0) r = 1;
    return r;
}

static inline void hit_shield(Character *c, u8 breakable, int dmg)
{
    if (breakable) {
        c->health.shield_strength -= dmg;
        if (c->health.shield_strength <= 0) {
            Health_break_shield(&c->health, 0);
            SoundSystem_PlayCharacterSound(c->health.owner, 0x20, -1);
        }
    }
}

extern "C" int character_missile_block_check(Character *c, f32 *at, Character *shooter, bool hostile, const Bits8 *proj)
{
    bool heavy = proj->b0 || proj->b1;
    if (c->power && c->power->guard && c->char_type == 0x34) {
        set_0812(&c->activity);
        Activities_StartBlockImpactAt(&c->activity, at, 1);
        if (shooter && heavy) PowerState_spend_power(shooter->power, 100);
        if (sda_m62a8) Ares_FlareEffect0(sda_m62a8, 0x28);
        return true;
    }
    if (!heavy && c->health.stats->flags7b.b0 && c->health.mode != 6 && !ignores_hits(c)) {
        u8 breakable;
        set_0812(&c->activity);
        if (shooter && (shooter->char_type == 0x11 || shooter->char_type == 0x33))
            Activities_StartBlockImpactAt(&c->activity, at, 0);
        else
            Activities_StartBlockImpactAt(&c->activity, at, 1);
        breakable = c->health.stats->flags79.b4;
        if (breakable && proj->b2) {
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
