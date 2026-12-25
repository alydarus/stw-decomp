/* 80144d90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_try_attack_shortest_first */
#include "match/ctx.h"
#include "match/melee_module.h"
extern float TargetModule_score_attack(TargetModule *, u8, AIAttackTable *);
static inline u8 back(AIAttackTable *t, int n) { return t->order[t->count - 1 - n]; }
static inline u8 blocked(u16 h) {
    u8 r = 0;
    if ((h & 1) || h == 0 || (h & 4) != 4) r = 1;
    return r;
}
u8 MeleeModule_try_attack_shortest_first(MeleeModule *o, AIAttackTable *t) {
    u8 k;
    u8 neg;
    float d;
    o->flags79.b2 = 1;
    if (o->select_state == 1) {
        k = o->rolled_attack;
    } else {
        k = back(t, o->walk_pos);
        if (k == o->rolled_attack) k = back(t, 0);
    }
    if (!blocked(t->flags[k]) || (o->flags64.b5 && k == 9)) {
        d = TargetModule_score_attack(o->base.navigator, k, t);
        neg = d < 0.0f;
        if (neg) d = -d;
        if (d < o->best_score || o->select_state == 1) {
            o->best_score = d;
            o->chosen_attack = k;
            o->flags79.b3 = neg;
            o->flags79.b4 = 1;
            o->attack_range = t->range[k];
            o->attack_impact_time = t->impact_time[k];
            if (d < 1.00001f) return 1;
            return 0;
        }
    }
    return 0;
}
