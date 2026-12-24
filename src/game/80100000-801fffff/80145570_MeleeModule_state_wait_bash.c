/* 80145570 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_state_wait_bash */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x3c]; Bits8 order_flags; } R;    /* match/target_module.h */
typedef struct { char p[0x28]; CombatManager *manager; Character *host; R *navigator; char p34[0x3c - 0x34]; void *target; char p40[4]; int state; char p48[0x50 - 0x48]; float replan_timer; char p54[0x64 - 0x54]; Bits8 flags64; Bits8 flags65; char p66[2]; int return_state; } O;
extern void MeleeModule_set_state(O *, int);
static inline u8 busy(CombatManager *q) {
    u8 r = 1;
    if (!q->owner->activity.data.flags.half.f2) if (!q->owner->activity.data.flags.half.f1) r = 0;
    return r;
}
u8 MeleeModule_state_wait_bash(O *o) {
    if (o->replan_timer <= 0.0f) {
        o->replan_timer = 0.0f;
        o->return_state = 3;
        if (o->target == 0 || o->flags64.b7) {
            MeleeModule_set_state(o, 1);
        } else {
            if (o->flags65.b0) {
                switch (o->manager->script_override) {
                case 2:
                    MeleeModule_set_state(o, 2);
                    goto tail;
                case 1:
                    MeleeModule_set_state(o, 7);
                    goto tail;
                }
                o->flags65.b0 = 0;
            }
            if (o->manager->melee_flag != 1) {
                if (o->state != 1) MeleeModule_set_state(o, 0);
            } else if (o->navigator->order_flags.b0) {
                MeleeModule_set_state(o, 9);
            } else if (o->host->state30c.b0 && !busy(o->manager)) {
                MeleeModule_set_state(o, 0xa);
            } else if (o->return_state != 3) {
                MeleeModule_set_state(o, o->return_state);
            } else {
                MeleeModule_set_state(o, 3);
            }
        }
    }
tail:
    {
        u8 r;
        if (o->host->state30c.b3) {
            o->replan_timer = 1.0f;
            MeleeModule_set_state(o, 0xe);
            goto zero;
        }
        return 1;
    zero:
        return 0;
    }
}
