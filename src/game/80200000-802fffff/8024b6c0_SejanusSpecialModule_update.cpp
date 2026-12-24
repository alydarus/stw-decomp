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
struct Goal { char p0[0x78]; int move_mode; };
struct O { char p0[0x28]; CombatManager *manager; Character *host; int x30; Goal *steering; s16 priority; u32 target; char p40[0x14]; f32 delay; char p58[0xc]; f32 last_attack_time; char p68[2]; s16 limit; char p6c[0x14]; f32 charge; char p84[0xc]; f32 level; f32 level_max; };
extern "C" f32 D_80360434[];
extern "C" void SejanusSpecialModule_read_notes(O *);
extern "C" void SejanusSpecialModule_update(O *o) {
    if (((Brain *)o->manager)->Pending(14)) SejanusSpecialModule_read_notes(o);
    if (!o->target) {
        o->priority = 0;
        return;
    }
    if (o->manager->battle_mode_b == 8) {
        o->priority = 0;
    } else if (o->manager->battle_mode_a == 6) {
        if (o->charge > 0.0f) {
            o->priority = 100;
        } else if (o->level >= o->level_max && 15.0f + o->last_attack_time < D_80360434[0] && o->host->health.dist_sq > 36.0f
                   && ((Unit *)o->manager->owner)->Moving() && o->manager->battle_mode_a == 6) {
            o->priority = 100;
        } else {
            o->steering->move_mode = 1;
            o->priority = 2;
        }
    } else {
        o->priority = 100;
    }
    if (o->level >= o->level_max) o->delay -= o->manager->frame_time;
    if (o->host->activity.data.id == 71 || o->host->activity.data.id == 69) o->limit = o->host->health.stats->max_health;
}
