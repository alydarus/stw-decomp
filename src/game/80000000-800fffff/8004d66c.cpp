/* 8004d66c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeHit2__FP9CharacterP9CharacterUsiiUc */
//CPP
#include "match/ctx.h"

#include "match/N1/critical/ctx_crit.h"
/* the flag bytes of a character, bit by bit */
struct F8 { unsigned char b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
#define FB(x) ((F8 *)&(x))
/* the counters that 800574e4 updates */
struct PlayerProgress { char p0[0x108]; char tracker[4]; };
/* IMPACT_LEVEL table of the battle numbers (battlestats_generated.h) */
struct ImpactRemap { char p0[0x40]; unsigned short levels[9]; };
struct PowerState {
    unsigned char pad[0x1c];
    unsigned char rage_mode;
    unsigned char byte1d;
};
extern Character *g_player;
extern unsigned char D_803d6c24[];
bool Rage_is_active(void *power);
void Rumble_player_hit_taken(Character *c);
void Sound_play_character_voice(Character *c, int id, int arg);
void HudA(Character *c);
void HudB(Character *c);
void Rage_apply_to_victim(void *power, Character *c);
void Character_register_combat_pair(Character *a, Character *b);
bool attack_comes_from_front(Character *victim, void *pt);
void Stat_bump(void *s, int k);
void Shield_feedback(Character *c);
bool character_apply_damage_check_death(Character *c, int dmg, Character *by);
int character_apply_damage_notify(Character *c, int dmg, Character *by, int force);
extern "C" void fn_8005130c(Character *v, Character *a, int x);
extern "C" void fn_800515fc(Character *v, Character *a);
extern "C" void fn_80159fc0(int k, Character *v);
extern "C" void fn_800210a4(void *act, Character *a, int k, int t);
extern "C" void fn_8020100c(void *t, Character *a, Character *b);
extern "C" void fn_801edaac(void *power, int v);
extern "C" void fn_800519ac(Character *v, Character *a);
extern "C" void fn_8009fb54(Health *h, int k, Character *a);
void fn_8009fb18(Health *h, Character *a);
extern "C" void fn_800a0288(Health *h);
unsigned short impact_kill_remap(unsigned short imp);
void impact_dispatch(Character *v, unsigned short impact, Character *a, float *p, int x);
extern "C" void fn_80040824(Character *v, Character *a, int x);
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
        Sound_play_character_voice(hit, 0xf, -1);
        if (by) {
            if (by == g_player) HudA(hit);
            else HudB(by);
        }
    }
}
static inline char *StatsOf(Character *c) { return ((PlayerProgress *)c->progress)->tracker; }
/* a raging fighter cannot be hurt; the hit falls back on the other one */
static inline bool RageTurnsHit(Character *self, Character *a) {
    if (self->power && Rage_is_active(self->power)) {
        bool shielded = FB(a->flags5d0)->b20 || PowerModeRuns(a);
        if (!shielded) {
            if (self->char_type == 0) Rumble_player_hit_taken(self);
            ShowHit(a, self);
            Rage_apply_to_victim(self->power, a);
            Character_register_combat_pair(a, self);
            return true;
        }
    }
    if (a->power && Rage_is_active(a->power)) {
        bool shielded = FB(self->flags5d0)->b20 || PowerModeRuns(self);
        if (!shielded) {
            Rage_apply_to_victim(a->power, self);
            ShowHit(self, a);
            Character_register_combat_pair(a, self);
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
void Character_TakeHit2(Character *self, Character *a, unsigned short p3, int p4, int p5, unsigned char p6) {
    if (FB(self->flags233)->b40) return;
    self->last_hitter = a;
    self->last_attacker = a;
    if (a) self->last_attacker_uid = a->uid;
    bool immune = FB(self->flags5d0)->b10 || self->health.mode == 2 || self->health.mode == 4 || FB(self->flags233)->b80;
    if (immune || FB(self->state30c)->b20) return;
    if (RageTurnsHit(self, a)) {
        FB(a->flags239)->b08 = 1;
        return;
    }
    bool front = attack_comes_from_front(self, &a->pos_x);
    if (self->char_type == 0) Stat_bump(StatsOf(self), 5);
    else if (a->char_type == 0) Stat_bump(StatsOf(a), 2);
    if (FB(self->flags5d0)->b02 && (front || GuardsAllRound(self))) {
        if (self->char_type == 0) Shield_feedback(self);
        else if (a->char_type == 0) Shield_feedback(a);
        FB(self->flags235)->b04 = 1;
        return;
    }
    if (FB(self->flags23a)->b02) {
        character_apply_damage_check_death(self, 0, a);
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
        if (a->char_type == 0x10) character_apply_damage_notify(self, 0x1e, a, 0);
    }
    float p[4];
    p[0] = 0.0f;
    p[1] = 0.0f;
    p[2] = 0.0f;
    if (a->char_type == 0 || self->char_type == 0) fn_8005130c(self, a, 0);
    if (a->char_type == 0 && ((int *)a->skeleton)[0x61c / 4] == 0x54) fn_800515fc(self, a);
    fn_80159fc0(5, self);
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
                    fn_8009fb54(&self->health, 3, a);
                    fn_8020100c(D_803d6c24, a, self);
                } else {
                    EndActivity(self);
                    fn_800210a4(&self->activity, a, 4, 0x32);
                    fn_8020100c(D_803d6c24, self, a);
                    fn_801edaac(self->power, 100);
                    return;
                }
            } else {
                if (power) {
                    if (FB(self->state30c)->b40) {
                        FB(a->flags239)->b08 = 1;
                        return;
                    }
                    EndActivity(self);
                    fn_800210a4(&self->activity, a, 4, 0);
                    fn_800519ac(self, a);
                    fn_801edaac(self->power, 100);
                    return;
                }
                if (!air && FB(self->flags5d0)->b40 && front) {
                    imp = 0x13;
                    fn_8009fb54(&self->health, 1, a);
                } else {
                    blow = 5;
                    if (a->char_type == 0x10) blow = 0x15;
                    imp = blow;
                    hard = hard | (unsigned char)(air != 0);
                    fn_8009fb54(&self->health, 2, a);
                }
            }
        } else {
            if (p3) {
                p[0] = 0.0f;
                imp = 0x13;
                hard = true;
                p[2] = (float)p3 / 6.0f;
                p[1] = p[0];
                fn_8009fb54(&self->health, 2, a);
            } else {
                if (power) {
                    if (FB(self->state30c)->b40) {
                        FB(a->flags239)->b08 = 1;
                        return;
                    }
                    EndActivity(self);
                    fn_800210a4(&self->activity, a, 4, 0);
                    fn_800519ac(self, a);
                    fn_801edaac(self->power, 100);
                    return;
                }
                imp = 3;
                if (!FB(self->flags5d0)->b40) fn_8009fb54(&self->health, 1, a);
            }
        }
    }
    if (!p3 && !power && !FB(self->flags234)->b80 && FB(self->flags5d0)->b40 && FB(self->state30c)->b40 && front && self->char_type == 0) {
        FB(a->flags239)->b08 = 1;
        EndActivity(self);
        fn_800210a4(&self->activity, a, 0xf, 0);
        fn_8009fb18(&self->health, a);
        fn_800519ac(self, a);
    } else {
        fn_800a0288(&a->health);
        if (!hard) imp = ImpactFor(self, imp);
        bool killed = false;
        if (FB(self->flags233)->b40 && !FB(self->flags233)->b10) killed = true;
        if (killed) imp = impact_kill_remap(imp);
        impact_dispatch(self, imp, a, p, 0x23);
        fn_80040824(self, a, 0);
    }
}
