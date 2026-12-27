/* 8004d66c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeHit2__FP9CharacterP9CharacterUsiiUc */
//CPP
#include "match/ctx.h"

#include "match/N1/critical/ctx_crit.h"
#include "match/player_progress.h"
/* the flag bytes of a character, bit by bit */
struct F8 { unsigned char b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
#define FB(x) ((F8 *)&(x))
/* IMPACT_LEVEL table of the battle numbers (battlestats_generated.h) */
struct ImpactRemap { char p0[0x40]; unsigned short levels[9]; };
struct PowerState {
    unsigned char pad[0x1c];
    unsigned char power_active;
    unsigned char byte1d;
};
extern Character *g_player;
extern unsigned char D_803d6c24[];
extern "C" bool PowerState_is_lightning_active(void *power);
extern "C" void Character_RumbleLong(Character *c);
extern "C" void SoundSystem_PlayCharacterSound(Character *c, int id, int arg);
extern "C" void Speech_react_to_hit(Character *c);
extern "C" void Speech_say_line5_if_near(Character *c);
extern "C" void PowerState_record_hit(void *power, Character *c);
extern "C" void SoundSystem_PlayMeleeHitSounds(Character *a, Character *b);
extern "C" bool attack_comes_from_front(Character *victim, void *pt);
extern "C" void ScoreCounters_AddEvent(void *s, int k);
extern "C" void Character_RumbleShort(Character *c);
extern "C" bool Character_TakeSimpleDamage(Character *c, int dmg, Character *by);
extern "C" int Character_ApplyDamage(Character *c, int dmg, Character *by, int force);
extern "C" void Character_SpawnShieldSparks(Character *v, Character *a, int x);
extern "C" void Character_SpawnHeadSparks(Character *v, Character *a);
extern "C" void SoundSystem_PlayWeaponSound(int k, Character *v);
extern "C" void Activities_StartBlockImpactFrom(void *act, Character *a, int k, int t);
extern "C" void Plasma_StartShieldBolt(void *t, Character *a, Character *b);
extern "C" void PowerState_spend_power(void *power, int v);
extern "C" void Character_SpawnBlockSparks(Character *v, Character *a);
extern "C" void Tactics_CountHitTaken(Health *h, int k, Character *a);
extern "C" void CountX34__7TacticsFP9Character(Health *h, Character *a);
extern "C" void Tactics_ResetMullerCounts(Health *h);
extern "C" unsigned short Impact_ToDeathImpact(unsigned short imp);
extern "C" void Character_StartImpactReaction(Character *v, unsigned short impact, Character *a, float *p, int x);
extern "C" void Character_notify_ai_of_hit(Character *v, Character *a, int x);
/* the skill bonus that a power gives while its mode runs */
static inline bool PowerModeRuns(Character *c) { return c->power && FB(c->flags5d0)->b40 && ((PowerState *)c->power)->byte1d; }
static inline bool GuardsAllRound(const Character *c) { return ((const F8 *)&c->flags5d0)->b01; }
static inline void EndActivity(Character *c) {
    unsigned char *flags = (unsigned char *)&c->activity;
    int one = 1;
    ((F8 *)flags)->b40 = one;
    ((F8 *)flags)->b08 = one;
    ((F8 *)(flags + 1))->b10 = one;
}
/* the voice of the one that was hit, and the mark on the screen */
static inline void ShowHit(Character *hit, Character *by) {
    if (!FB(hit->flags23a)->b02) {
        SoundSystem_PlayCharacterSound(hit, 0xf, -1);
        if (by) {
            if (by == g_player) Speech_react_to_hit(hit);
            else Speech_say_line5_if_near(by);
        }
    }
}
static inline StatCounters *StatsOf(Character *c) { return &c->progress->score.counters; }
/* a raging fighter cannot be hurt; the hit falls back on the other one */
static inline bool LightningTurnsHit(Character *self, Character *a) {
    if (self->power && PowerState_is_lightning_active(self->power)) {
        bool shielded = FB(a->flags5d0)->b20 || PowerModeRuns(a);
        if (!shielded) {
            if (self->char_type == 0) Character_RumbleLong(self);
            ShowHit(a, self);
            PowerState_record_hit(self->power, a);
            SoundSystem_PlayMeleeHitSounds(a, self);
            return true;
        }
    }
    if (a->power && PowerState_is_lightning_active(a->power)) {
        bool shielded = FB(self->flags5d0)->b20 || PowerModeRuns(self);
        if (!shielded) {
            PowerState_record_hit(a->power, self);
            ShowHit(self, a);
            SoundSystem_PlayMeleeHitSounds(a, self);
        }
    }
    return false;
}
/* the impact this kind of fighter takes instead; its table lies at 0x40 of its numbers */
static inline unsigned short ImpactFor(Character *c, unsigned short impact) {
    if (impact >= 9) return impact;
    unsigned short *table = ((ImpactRemap *)c->health.stats)->levels;
    int other = table[impact & 0xf];
    if (other != (impact & 0xf)) return other;
    return impact;
}
extern "C" void Character_TakeHit2(Character *self, Character *a, unsigned short p3, void *p4, int p5, unsigned char p6) {
    if (FB(self->flags233)->b40) return;
    self->health.last_hitter = a;
    self->last_attacker = a;
    if (a) self->last_attacker_uid = a->uid;
    bool immune = FB(self->flags5d0)->b10 || self->health.mode == 2 || self->health.mode == 4 || FB(self->flags233)->b80;
    if (immune || FB(self->state30c)->b20) return;
    if (LightningTurnsHit(self, a)) {
        FB(a->flags239)->b08 = 1;
        return;
    }
    bool front = attack_comes_from_front(self, &a->pos);
    if (self->char_type == 0) ScoreCounters_AddEvent(StatsOf(self), 5);
    else if (a->char_type == 0) ScoreCounters_AddEvent(StatsOf(a), 2);
    if (FB(self->flags5d0)->b02 && (front || GuardsAllRound(self))) {
        if (self->char_type == 0) Character_RumbleShort(self);
        else if (a->char_type == 0) Character_RumbleShort(a);
        FB(self->flags235)->b04 = 1;
        return;
    }
    if (FB(self->flags23a)->b02) {
        Character_TakeSimpleDamage(self, 0, a);
        return;
    }
    {
        int type = self->char_type;
        if (type == 0x3f || type == 0x48 || type == 0x39 || type == 0x4c) return;
        if (type == 0x34) p6 = 0;
    }
    unsigned short imp;
    unsigned char hard = 0;
    unsigned char power = 0;
    if (FB(self->flags5d0)->b40 && self->power && ((PowerState *)self->power)->byte1d) power = true;
    if (p3 && !power) {
        hard = true;
        if (a->char_type == 0x10) Character_ApplyDamage(self, 0x1e, a, 0);
    }
    float p[4];
    p[0] = 0.0f;
    p[1] = 0.0f;
    p[2] = 0.0f;
    if (a->char_type == 0 || self->char_type == 0) Character_SpawnShieldSparks(self, a, 0);
    if (a->char_type == 0 && ((int *)a->anim.skeleton)[0x61c / 4] == 0x54) Character_SpawnHeadSparks(self, a);
    SoundSystem_PlayWeaponSound(5, self);
    ShowHit(self, a);
    {
        unsigned short blow;
        unsigned char air = FB(self->flags234)->b80;
        if (air || FB(self->flags234)->b40 || p6) {
            if (p3) {
                if (hard) {
                    float y = 10.0f, z = 15.0f;
                    if (a->char_type == 0x10) {
                        y = 7.0f;
                        z = 25.0f;
                    }
                    p[0] = 0.0f;
                    p[1] = y;
                    p[2] = z;
                    imp = 0x15;
                    Tactics_CountHitTaken(&self->health, 3, a);
                    Plasma_StartShieldBolt(D_803d6c24, a, self);
                } else {
                    EndActivity(self);
                    Activities_StartBlockImpactFrom(&self->activity, a, 4, 0x32);
                    Plasma_StartShieldBolt(D_803d6c24, self, a);
                    PowerState_spend_power(self->power, 100);
                    return;
                }
            } else {
                if (power) {
                    if (FB(self->state30c)->b40) {
                        FB(a->flags239)->b08 = 1;
                        return;
                    }
                    EndActivity(self);
                    Activities_StartBlockImpactFrom(&self->activity, a, 4, 0);
                    Character_SpawnBlockSparks(self, a);
                    PowerState_spend_power(self->power, 100);
                    return;
                }
                if (!air && FB(self->flags5d0)->b40 && front) {
                    imp = 0x13;
                    Tactics_CountHitTaken(&self->health, 1, a);
                } else {
                    blow = 5;
                    if (a->char_type == 0x10) blow = 0x15;
                    imp = blow;
                    hard = hard | (unsigned char)(air != 0);
                    Tactics_CountHitTaken(&self->health, 2, a);
                }
            }
        } else {
            if (p3) {
                p[0] = 0.0f;
                imp = 0x13;
                hard = true;
                p[2] = (float)p3 / 6.0f;
                p[1] = p[0];
                Tactics_CountHitTaken(&self->health, 2, a);
            } else {
                if (power) {
                    if (FB(self->state30c)->b40) {
                        FB(a->flags239)->b08 = 1;
                        return;
                    }
                    EndActivity(self);
                    Activities_StartBlockImpactFrom(&self->activity, a, 4, 0);
                    Character_SpawnBlockSparks(self, a);
                    PowerState_spend_power(self->power, 100);
                    return;
                }
                imp = 3;
                if (!FB(self->flags5d0)->b40) Tactics_CountHitTaken(&self->health, 1, a);
            }
        }
    }
    if (!p3 && !power && !FB(self->flags234)->b80 && FB(self->flags5d0)->b40 && FB(self->state30c)->b40 && front && self->char_type == 0) {
        FB(a->flags239)->b08 = 1;
        EndActivity(self);
        Activities_StartBlockImpactFrom(&self->activity, a, 0xf, 0);
        CountX34__7TacticsFP9Character(&self->health, a);
        Character_SpawnBlockSparks(self, a);
    } else {
        Tactics_ResetMullerCounts(&a->health);
        if (!hard) imp = ImpactFor(self, imp);
        bool killed = false;
        if (FB(self->flags233)->b40 && !FB(self->flags233)->b10) killed = true;
        if (killed) imp = Impact_ToDeathImpact(imp);
        Character_StartImpactReaction(self, imp, a, p, 0x23);
        Character_notify_ai_of_hit(self, a, 0);
    }
}
