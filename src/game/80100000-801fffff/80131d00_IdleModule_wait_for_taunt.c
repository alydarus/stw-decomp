/* 80131d00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IdleModule_wait_for_taunt; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct P { char p[0x2c]; Character *target; } P;
typedef struct O { char p[0x28]; CombatManager *manager; Character *host; P *navigator; char p34[8]; Character *target; char p40[0xc]; int state; float timer; char p54[2]; Bits8 f56; char p57; int order; } O;
extern void IdleModule_set_state(O *, int);
static inline u8 busy(Character *x) {
    u8 r = 1;
    if (!x->activity.data.flags.half.f2) if (!x->activity.data.flags.half.f1) r = 0;
    return r;
}
static inline u8 near(Character *t, Character *e) {
    u8 n = t->health.stats->max_muller_count;
    u8 m = n * 5 >> 1;
    if (e->health.muller_count_a >= n || e->health.muller_count_b >= m) return 1;
    return 0;
}
void IdleModule_wait_for_taunt(O *o) {
    o->timer -= o->manager->frame_time;
    if (!o->f56.b0) {
        CombatManager *r = o->manager;
        if (busy(r->owner)) {
            Character *t = o->host;
            if (t->health.dist_sq < 225.0f) {
                if (o->timer <= 0.0f || near(t, o->target)) {
                    if ((o->f56.b1 && t->health.dist_sq > 6.25f) || (r->melee_flag != 1 && t->health.dist_sq > 9.0f)) IdleModule_set_state(o, 2);
                }
            }
        }
    }
    if (o->state == 1 && o->target != o->navigator->target) {
        o->target = o->navigator->target;
        o->order = 0;
        if (o->navigator->target == 0) IdleModule_set_state(o, 0);
    }
}
