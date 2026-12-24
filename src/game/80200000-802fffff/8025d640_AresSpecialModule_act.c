/* 8025d640 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_act */
#include "match/ares.h"
extern void AresSpecialModule_start_fire_trail(AresSpecialModule *);
extern void AresSpecialModule_start_clones(AresSpecialModule *);
extern void AresSpecialModule_start_awaken_dead(AresSpecialModule *);
extern void AresSpecialModule_start_power_jump(AresSpecialModule *);
extern void AresSpecialModule_start_throw(AresSpecialModule *);
extern u8 attacker_in_front_of(Character *, Character *, float);
extern void stop_moving__14SteeringHelperFv(void *);
static inline u8 busy(AresSpecialModule *o) {
    u8 r = 1;
    Character *b = o->manager->owner;
    if (!b->activity.data.flags.half.f2) if (!b->activity.data.flags.half.f1) r = 0;
    return r;
}
void AresSpecialModule_act(AresSpecialModule *o) {
    Character *e;
    if (!busy(o) && o->flags.b2 && !(e = o->host)->flags234.b0 && (e->activity.data.id == 0x3d || e->state30c.b5)) {
        e->activity.data.flags.half.f1 = 1;
        e->activity.data.flags.half.f4 = 1;
        e->activity.data.flags.half.f11 = 1;
        o->flags.b2 = 0;
    }
    if (!busy(o)) return;
    o->flags.b2 = 0;
    o->priority = 0;
    switch (o->step) {
    case 0x12:
        return;
    case 4:
        AresSpecialModule_start_fire_trail(o);
        break;
    case 3:
        AresSpecialModule_start_clones(o);
        break;
    case 5:
        AresSpecialModule_start_awaken_dead(o);
        break;
    case 7:
        AresSpecialModule_start_power_jump(o);
        break;
    case 6:
        {
            Character *q = o->target;
            Character *t;
            if (q->state30c.b2 || (t = o->host)->health.dist_sq > 9.0f || !attacker_in_front_of(t, q, 0.0f)) AresSpecialModule_start_power_jump(o);
            else AresSpecialModule_start_throw(o);
        }
        break;
    case 0:
    case 1:
        break;
    default:
        stop_moving__14SteeringHelperFv(o->steering);
        break;
    }
}
