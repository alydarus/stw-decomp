/* 80144d90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_try_attack_descending */
#include "match/ctx.h"
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F8;
typedef struct { u8 x0; u8 count; char p2[0x2a - 2]; u16 flags[10]; u8 order[10]; float range[10]; float impact_time[10]; } T;
typedef struct { char p0[0x30]; void *targets; char p34[0x64 - 0x34]; F8 flags64; char p65[0x78 - 0x65]; u8 select_state; F8 flags79; u8 walk_pos; u8 chosen_attack;
    char p7c[4]; float best_score, attack_range, attack_impact_time; s8 rolled_attack; } O;
extern float TargetModule_score_attack(void *, u8, T *);
static inline u8 back(T *t, int n) { return t->order[t->count - 1 - n]; }
static inline u8 blocked(u16 h) {
    u8 r = 0;
    if ((h & 1) || h == 0 || (h & 4) != 4) r = 1;
    return r;
}
u8 MeleeModule_try_attack_descending(O *o, T *t) {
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
        d = TargetModule_score_attack(o->targets, k, t);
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
