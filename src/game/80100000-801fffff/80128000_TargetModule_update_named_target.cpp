/* 80128000 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_update_named_target; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* character targeting fields (+0x328 impact_eta, +0x353 melee_limit, +0x358 tokens, +0x428 token_count, +0x434 attacker_num_sum) named from the AI modules spec */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"
// Picks the opponent of a fighter again: lets go of the old one (o->x2c) when the hit unit is gone, or works out whether
// it is near enough to fight. FarthestAttacker() and its use are those of 801271a0.


typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Q { char p0[0x10]; u8 b10; char p11; u16 h12; };
struct R { char p0[0x73]; u8 ideal_min_attackers; s8 effective_attacker_num; }; /* battlestats_generated.h */
struct A {
    char p0[0x14]; float pos_x; char p18[4]; float pos_z; char p20[0x233 - 0x20]; F8 flags233;
    char p234[0x310 - 0x234]; R *stats; char p314[0x31a - 0x314]; short hp; char p31c[4]; float dist_sq;
    char p324[0x352 - 0x324]; F8 flags352; char p353[0x430 - 0x353]; F8 flags430; char p431[3]; u32 attacker_num_sum; struct A *farthest_attacker;
    char p43c[0x520 - 0x43c]; Q *crowd;
    A *FarthestAttacker() const { return farthest_attacker; }
};
struct B {
    char p0[0x128]; F8 flags128;
    /* the pending request (a3) is taken: mark it handled (a4) */
    void Take() { flags128.a4 = 1; flags128.a3 = 0; }
};
struct O {
    char p0[0x24]; A *owner; B *manager; A *target; A *prev_target; char p34[4]; float scan_timer; char p3c[4]; int target_change;
    char p44[0x54 - 0x44]; float target_pos_x; char p58[4]; float target_pos_z; char p60[0x74 - 0x60]; F8 flags74;
    char p75[0x80 - 0x75]; A *named_target; int named_target_uid;
};
extern "C" {
extern A *sda_m7708;
extern float sda2_m6298, sda2_m6240;
extern const float sda2_m6214 = 36.0f;
extern const float sda2_m6218 = 400.0f;
void Tactics_LeaveGroup(void *, A *);
void TargetModule_find_target_near_named(O *);
void TargetModule_find_target_near_hero(O *);
void TargetModule_search_target(O *);
void TargetModule_reconsider_target(O *, int);
void TargetModule_update_named_target(O *o);
}

/* drop the old target's count of chasers (same as in 8012ab24) */
static inline void Unlink(O *o, A *p) {
    if (p && p->crowd) {
        if (o->owner->crowd) p->crowd->h12--;
        else p->crowd->b10--;
    }
}
static inline u8 both(O *o) {
    u8 r = 0;
    if (!o->owner->flags233.a5 && !o->target->flags233.a5) r = 1;
    return r;
}
void TargetModule_update_named_target(O *o) {
    A *p = o->named_target;
    if ((p == 0 || p->flags233.a1) && p != sda_m7708) {
        A *t;
        o->named_target = 0;
        o->named_target_uid = 0;
        if (o->target == 0) return;
        Unlink(o, o->target);
        if (o->flags74.a2) {
            o->flags74.a1 = 1;
            o->flags74.a2 = 0;
        }
        if (o->target) {
            Tactics_LeaveGroup(&o->target->stats, o->owner);
            t = o->target;
            u32 had = t->attacker_num_sum;
            if (had > (u32)o->owner->stats->effective_attacker_num) t->attacker_num_sum = had - o->owner->stats->effective_attacker_num;
            else t->attacker_num_sum = 0;
            t->flags430.a0 = t->attacker_num_sum >= t->stats->ideal_min_attackers;
            t->flags430.a1 = t->attacker_num_sum >= t->stats->ideal_min_attackers * 2;
            o->flags74.a6 = 1;
            o->scan_timer = 0.0f;
            if (o->target->FarthestAttacker() == o->owner) o->target->farthest_attacker = 0;
        }
        o->flags74.a0 = 1;
        o->prev_target = o->target;
        o->target_change = 1;
        o->target = 0;
        return;
    }
    if (o->manager->flags128.a3) {
        u8 a = 0, b = 0;
        o->scan_timer = sda2_m6240;
        o->flags74.a6 = 0;
        p = o->named_target;
        if (p == sda_m7708 && o->target) {
            b = a = both(o);
        }
        if (o->target == 0 || o->target == 0) { /* tested twice in the DOL: beq at 0x80128220 then bne at 0x80128224 on the same compare */
            o->owner->flags352.a2 = 1;
            a = 1;
        } else if (b) {
            o->owner->flags352.a2 = 0;
        } else {
            float dz = o->target_pos_z - p->pos_z;
            float dx = o->target_pos_x - p->pos_x;
            float r = sda2_m6218;
            float d = dx * dx + dz * dz;
            if (p->hp < 0x32) r = sda2_m6214;
            if (d > r) {
                o->owner->flags352.a2 = 0;
                a = 1;
            } else if (o->owner->dist_sq > r) {
                o->owner->flags352.a2 = 0;
            } else {
                o->owner->flags352.a2 = 1;
            }
        }
        if (a) {
            if (o->named_target != sda_m7708) TargetModule_find_target_near_named(o);
            else TargetModule_find_target_near_hero(o);
        }
        if (o->target == 0) TargetModule_search_target(o);
        o->manager->Take();
        o->manager->flags128.a4 = 0;
        return;
    }
    if (o->target && p->hp > 0x32) TargetModule_reconsider_target(o, 0);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(R, AT(R, ideal_min_attackers, Shared_BattleStats, ideal_min_attackers) && AT(R, effective_attacker_num, Shared_BattleStats, effective_attacker_num));
SAME_LAYOUT(A, AT(A, pos_x, Shared_Character, pos.x) && AT(A, pos_z, Shared_Character, pos.z) && AT(A, flags233, Shared_Character, flags233) &&
    AT(A, stats, Shared_Character, health.stats) && AT(A, hp, Shared_Character, health.hp) && AT(A, dist_sq, Shared_Character, health.dist_sq) &&
    AT(A, flags352, Shared_Character, health.flags42) && AT(A, flags430, Shared_Character, health.flags120) && AT(A, attacker_num_sum, Shared_Character, health.attacker_num_sum) &&
    AT(A, farthest_attacker, Shared_Character, health.farthest_attacker) && AT(A, crowd, Shared_Character, crowd));
SAME_LAYOUT(B, AT(B, flags128, Shared_CombatManager, flags128));
