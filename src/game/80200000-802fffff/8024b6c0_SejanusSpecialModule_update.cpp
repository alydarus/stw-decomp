/* 8024b6c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusSpecialModule_update */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
/* functions of this file on the shared Character */
struct Unit : Character {
    bool Moving() {
        bool moving = true;
        if (!activity.data.flags.half.f2) {
            if (!activity.data.flags.half.f1) moving = false;
        }
        return moving;
    }
};
/* functions of this file on the shared CombatManager */
struct Brain : CombatManager {
    s8 Pending(u32 mask) { ring.pump_mask = mask; return (ring.posted_types & mask) ? ring.live : 0; }
};
struct Goal { char p0[0x78]; int x78; };
struct O { char p0[0x28]; CombatManager *x28; Character *x2c; int x30; Goal *x34; s16 x38; u32 x3c; char p40[0x14]; f32 x54; char p58[0xc]; f32 x64; char p68[2]; s16 x6a; char p6c[0x14]; f32 x80; char p84[0xc]; f32 x90; f32 x94; };
extern "C" f32 D_80360434[];
extern "C" void SejanusSpecialModule_read_notes(O *);
extern "C" void SejanusSpecialModule_update(O *o) {
    if (((Brain *)o->x28)->Pending(14)) SejanusSpecialModule_read_notes(o);
    if (!o->x3c) {
        o->x38 = 0;
        return;
    }
    if (o->x28->battle_mode_b == 8) {
        o->x38 = 0;
    } else if (o->x28->battle_mode_a == 6) {
        if (o->x80 > 0.0f) {
            o->x38 = 100;
        } else if (o->x90 >= o->x94 && 15.0f + o->x64 < D_80360434[0] && o->x2c->health.dist_sq > 36.0f
                   && ((Unit *)o->x28->owner)->Moving() && o->x28->battle_mode_a == 6) {
            o->x38 = 100;
        } else {
            o->x34->x78 = 1;
            o->x38 = 2;
        }
    } else {
        o->x38 = 100;
    }
    if (o->x90 >= o->x94) o->x54 -= o->x28->frame_time;
    if (o->x2c->activity.data.id == 71 || o->x2c->activity.data.id == 69) o->x6a = o->x2c->health.stats->max_health;
}
