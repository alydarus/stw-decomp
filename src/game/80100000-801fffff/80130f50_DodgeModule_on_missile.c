/* 80130f50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DodgeModule_on_missile; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct Q { char p[0x2c]; int target; } Q;
typedef struct O { char p0[0x2c]; Character *host; Q *navigator; char p34[4]; u16 priority; char p3a[2]; int target; char p40[8]; float cooldown; Bits8 f4c; u8 saved_hit_count; u8 state; } O;
extern void DodgeModule_break_off_attack(O *, void *);
void DodgeModule_on_missile(O *o, void *dummy) {
    int one = 1;
    int zero = 0;
    if (o->f4c.b0) {
        o->saved_hit_count = o->host->health.hit_count;
    } else {
        o->f4c.b0 = one;
        o->target = o->navigator->target;
        o->f4c.b1 = zero;
        if (o->cooldown > 0.0f) {
            o->priority = zero;
            o->state = 3;
        } else if (!o->f4c.b0) {
            o->priority = zero;
            o->state = zero;
        } else if (o->host->state30c.b2) {
            o->priority = 0x1f;
            o->state = 2;
        } else {
            o->priority = zero;
            o->state = one;
        }
        DodgeModule_break_off_attack(o, dummy);
    }
}
