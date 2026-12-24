/* 80145e98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80145e98 */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { char p[0x2a]; u16 flags[10]; u8 order[10]; float range[10]; float impact_time[10]; } T;    /* attack table, 800e8bf0 */
typedef struct { char p[0x2c]; Character *host; void *targets; char p34[0x64 - 0x34]; Bits8 flags64; char p65[0x78 - 0x65]; u8 select_state; Bits8 flags79; u8 walk_pos; u8 chosen_attack; char p7c[4]; float best_score; float attack_range; float attack_impact_time; s8 rolled_attack; } O;    /* melee_module.h */
extern char sda_m6630;
extern float Rng_float(char *);
extern void MeleeModule_set_state(O *, int);
extern float TargetModule_score_attack(void *, u8, T *);
static inline u8 chk(u16 h) {
    u8 r;
    r = 0;
    if ((h & 1) || h == 0 || (h & 4) != 4) r = 1;
    return r;
}
u8 fn_80145e98(O *o, T *t) {
    u8 r;
    u8 c;
    u8 k;
    float v;
    u8 neg;
    if (o->select_state == 1) {
        if (o->host->health.dist_sq < 25.0f && Rng_float(&sda_m6630) < 0.20000000298023224f) {
            MeleeModule_set_state(o, 0x12);
        }
        return 2;
    }
    o->flags79.b2 = 1;
    if (o->select_state == 1) {
        c = o->rolled_attack;
    } else {
        c = t->order[o->walk_pos];
        if (c == o->rolled_attack) c = t->order[0];
    }
    k = c;
    if (chk(t->flags[k])) {
        if (!o->flags64.b5) goto fail;
        if (c != 9) goto fail;
    }
    v = TargetModule_score_attack(o->targets, c, t);
    neg = v < 0.0f;
    if (neg) v = -v;
    if (!(v < o->best_score) && o->select_state != 1) goto fail;
    o->best_score = v;
    o->chosen_attack = c;
    o->flags79.b3 = neg;
    o->flags79.b4 = r = 1;
    o->attack_range = t->range[k];
    o->attack_impact_time = t->impact_time[k];
    if (v < 1.0000100135803223f) {
ret:
        return r;
    }
    return 0;
fail:
    r = 0;
    goto ret;
}
