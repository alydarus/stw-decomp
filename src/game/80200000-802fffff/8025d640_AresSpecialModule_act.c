/* 8025d640 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_act */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0xfc]; Character *xfc; } C;
typedef struct { char p[0x28]; C *x28; Character *x2c; char p30[4]; void *x34; u16 x38; char p3a[2]; Character *x3c; char p40[0x58 - 0x40]; u32 x58; char p5c[0x7c - 0x5c]; struct Bits8 f7c; } O;
extern void AresSpecialModule_start_fire_trail(O *);
extern void AresSpecialModule_start_clones(O *);
extern void AresSpecialModule_start_awaken_dead(O *);
extern void AresSpecialModule_start_power_jump(O *);
extern void AresSpecialModule_start_throw(O *);
extern u8 attacker_in_front_of(Character *, Character *, float);
extern void stop_moving__14SteeringHelperFv(void *);
static inline u8 busy(O *o) {
    u8 r = 1;
    Character *b = o->x28->xfc;
    if (!b->activity.data.flags.half.f2) if (!b->activity.data.flags.half.f1) r = 0;
    return r;
}
void AresSpecialModule_act(O *o) {
    Character *e;
    if (!busy(o) && o->f7c.b2 && !(e = o->x2c)->flags234.b0 && (e->activity.data.id == 0x3d || e->state30c.b5)) {
        e->activity.data.flags.half.f1 = 1;
        e->activity.data.flags.half.f4 = 1;
        e->activity.data.flags.half.f11 = 1;
        o->f7c.b2 = 0;
    }
    if (!busy(o)) return;
    o->f7c.b2 = 0;
    o->x38 = 0;
    switch (o->x58) {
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
            Character *q = o->x3c;
            Character *t;
            if (q->state30c.b2 || (t = o->x2c)->health.dist_sq > 9.0f || !attacker_in_front_of(t, q, 0.0f)) AresSpecialModule_start_power_jump(o);
            else AresSpecialModule_start_throw(o);
        }
        break;
    case 0:
    case 1:
        break;
    default:
        stop_moving__14SteeringHelperFv(o->x34);
        break;
    }
}
