/* 801296a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_reconsider_target_in_crowd; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* the navigator (include/match/target_module.h): +0x28 control (the combat manager), +0x2c the target */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"

/* 801296a8: picks a new target for an AI fighter: its first candidate when close and in view, else the best of its
   remembered slots (Pick), else the candidate with the largest threat.
   Pick is the body of 80127f40: after taking slot j it stores the x434 of slot i (a bug in the original); slot i is read
   again at 8012993c, here through the const at(). */
struct E;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BA;
typedef struct { char p0[0x73]; u8 ideal_min_attackers; } AI;
typedef struct { E *act; char p4[0xf]; BA f; } AttackGroup;
typedef struct Mem { AI *ai; char p4[0xc]; f32 dist_sq; char p14[0x64 - 0x14]; AttackGroup s[8]; char p104[0x119 - 0x104]; u8 nslots;
    const AttackGroup &at(u32 i) const { return s[i]; }
} Mem;
struct E {
    char p0[0x50];
    f32 yaw;
    char p54[0x310 - 0x54];
    Mem m;
    char p42c[0x430 - 0x42c];
    BA flags430;
    char p431[3];
    u32 attacker_num_sum;
    char p438b[0x520 - 0x438];
    void *crowd;
    char p524[0x588 - 0x524];
    E **enemies;
    char p58c[4];
    f32 *enemy_dist2;
    char p594[4];
    int enemy_count;
};
typedef struct { char p0[0x66]; BA b66; } Q2;
typedef struct { char p0[0x108]; Q2 *steering; char p10c[0x118 - 0x10c]; f32 frame_time; int melee_flag; } Q;
typedef struct {
    char p0[0x24];
    E *owner;
    Q *manager;
    E *target;
    char p30[0x74 - 0x30];
    BA flags74;
    char p75[0xa0 - 0x75];
    void *target_crowd;
    char pa4[0xbc - 0xa4];
    f32 interest_timer;
    char pc0[6];
    u8 ownerOctant;
} T;
extern "C" void TargetModule_set_target(T *, E *, int, f32);
extern "C" u8 TargetModule_is_free_target(T *, E *, f32);
extern "C" u8 TargetModule_can_attack(T *, E *, int, int, f32);
extern "C" u8 Tactics_IsInFirstPlace(void *, void *);
extern "C" f32 Rng_float(void *);
extern int sda_m6630;
static inline int rnd(f32 x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
/* looks outward from slot s in both directions and keeps the highest x434 */
static inline E *Pick(u8 s, const Mem *m) {
    u32 j;
    u32 i;
    u32 max;
    E *a;
    E *b;
    E *best;
    int k;
    if (m->nslots == 0) return 0;
    max = -1;
    j = (s + 7) & 7;
    best = 0;
    i = s;
    for (k = 0; k < 2; k++) {
        a = m->s[i].act;
        if (a && m->s[i].f.b0 && a->attacker_num_sum > max) { best = a; max = a->attacker_num_sum; }
        b = m->s[j].act;
        if (b && m->s[j].f.b0 && b->attacker_num_sum > max) { best = b; max = m->at(i).act->attacker_num_sum; }
        i = (i + 1) & 7;
        j = (j + 7) & 7;
    }
    return best;
}
extern "C" void TargetModule_reconsider_target_in_crowd(T *t, u8 flag) {
    E *best;
    if (t->owner->enemy_count != 0) {
        E *a;
        a = t->owner->enemies[0];
        if (a != t->target && a->crowd == t->target_crowd && TargetModule_is_free_target(t, a, 144.0f)) {
            if (t->target == 0) {
                TargetModule_set_target(t, a, 1, *t->owner->enemy_dist2);
            } else {
                E *p;
                f32 r;
                p = t->owner;
                r = *p->enemy_dist2;
                if (r < p->m.dist_sq) {
                    f32 diff;
                    diff = p->yaw - a->yaw;
                    diff = diff - 6.2831854820251465f * (f32)rnd(diff / 6.2831854820251465f);
                    if (diff < 0.75f && diff > -0.75f) {
                        TargetModule_set_target(t, a, 1, r);
                        return;
                    }
                }
            }
        }
    }
    t->interest_timer -= t->manager->frame_time;
    if (!flag && !t->flags74.b1) return;
    if (t->target != 0 && !(t->interest_timer < 0.0f) && !t->manager->steering->b66.b0) return;
    t->interest_timer = 5.0f * Rng_float(&sda_m6630) + 5.0f;
    if (!flag && t->manager->melee_flag == 1) return;
    if (!flag) {
        E *c;
        c = t->target;
        if (!c) return;
        if (!c->flags430.b0) return;
        if (Tactics_IsInFirstPlace(&t->owner->m, (t->target))) return;
    }
    best = Pick(t->ownerOctant, &t->owner->m);
    if (best && best != t->target && best->crowd == t->target_crowd && TargetModule_can_attack(t, best, 1, 1, best->m.dist_sq)) {
        TargetModule_set_target(t, best, 1, best->m.dist_sq);
        return;
    }
    {
        int n;
        E *c;
        E *bb;
        int bd;
        int i;
        int bi;
        bb = 0;
        bd = 0;
        n = t->owner->enemy_count;
        for (i = 0; i < n; i++) {
            c = t->owner->enemies[i];
            if (c != t->target && c->crowd == t->target_crowd && TargetModule_is_free_target(t, c, 144.0f)) {
                int d;
                d = c->m.ai->ideal_min_attackers - c->attacker_num_sum;
                if (d > bd) {
                    bb = c;
                    bi = i;
                    bd = d;
                }
            }
        }
        if (bb) TargetModule_set_target(t, bb, 1, t->owner->enemy_dist2[bi]);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(AI, AT(AI, ideal_min_attackers, Shared_BattleStats, ideal_min_attackers));
SAME_LAYOUT(AttackGroup, AT(AttackGroup, act, Shared_AttackGroup, leader) && AT(AttackGroup, f, Shared_AttackGroup, flags) && sizeof(AttackGroup) == sizeof(Shared_AttackGroup));
SAME_LAYOUT(Mem, AT(Mem, ai, Shared_Health, stats) && AT(Mem, dist_sq, Shared_Health, dist_sq) && AT(Mem, s, Shared_Health, groups) &&
    AT(Mem, nslots, Shared_Health, flagged_groups));
SAME_LAYOUT(E, AT(E, yaw, Shared_Character, yaw) && AT(E, m, Shared_Character, health) && AT(E, flags430, Shared_Character, health.flags120) &&
    AT(E, attacker_num_sum, Shared_Character, health.attacker_num_sum) && AT(E, crowd, Shared_Character, crowd) && AT(E, enemies, Shared_Character, enemies.items) &&
    AT(E, enemy_dist2, Shared_Character, enemy_dist2.items) && AT(E, enemy_count, Shared_Character, enemy_count));
SAME_LAYOUT(Q, AT(Q, steering, Shared_CombatManager, steering) && AT(Q, frame_time, Shared_CombatManager, frame_time) && AT(Q, melee_flag, Shared_CombatManager, melee_flag));
