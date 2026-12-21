/* 8024b6c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024b6c0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* The object is the module 800e55f4 calls SejanusSpecial (constructor 8024a940). Brain is its CombatManager
   (w6_types.h: posted_types, pump_mask, ring_live, owner, frame_time, battle_mode_a, battle_mode_b); owner its
   Character (activity and Health of character_generated.h; the Health starts with the stats, max_health in
   battlestats_generated.h). target: set by 8024b864. need, level, level_max: names of 8024bbb4, which fires once
   level reaches need. charge: what 8024bbb4 compares with full. stamp: 8024bbb4 sets it to the clock. limit: 8024bbb4
   compares the health with it. delay: counted down here, tested by 8024b3bc. */
/* 80134670 initializes steering +0x78 to 1. 80135100 passes move_mode == 1 to 800ecdbc. */
#include "match/ctx.h"

struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Stats { char p0[0x52]; s16 max_health; };
struct Health { Stats *stats; char p4[0xc]; f32 dist_sq; };
struct Unit { char p0[0x24c]; Bits activity; char p24d[7]; int activity_id; char p258[0xb8]; Health health; bool Moving() {
        bool moving = true;
        if (!activity.b5) {
            if (!activity.b6) moving = false;
        }
        return moving;
    } };
struct Brain {
    char p0[0xd0]; u32 posted_types; u32 pump_mask; char pd8[5]; u8 ring_live; char pde[0x1e]; Unit *owner; char p100[0x18]; f32 frame_time; char p11c[0x18]; int battle_mode_a; int battle_mode_b;
    s8 Pending(u32 mask) { pump_mask = mask; return (posted_types & mask) ? ring_live : 0; }
};
struct SteeringHelper { char p0[0x78]; int move_mode; };
struct O { char p0[0x28]; Brain *manager; Unit *owner; int x30; SteeringHelper *steering; s16 priority; u32 target; char p40[0x14]; f32 delay; char p58[0xc]; f32 stamp; char p68[2]; s16 limit; char p6c[0x14]; f32 charge; char p84[0xc]; f32 level; f32 level_max; };
extern "C" f32 D_80360434[];
extern "C" void fn_8024b864(O *);
extern "C" void fn_8024b6c0(O *o) {
    if (o->manager->Pending(14)) fn_8024b864(o);
    if (!o->target) {
        o->priority = 0;
        return;
    }
    if (o->manager->battle_mode_b == 8) {
        o->priority = 0;
    } else if (o->manager->battle_mode_a == 6) {
        if (o->charge > 0.0f) {
            o->priority = 100;
        } else if (o->level >= o->level_max && 15.0f + o->stamp < D_80360434[0] && o->owner->health.dist_sq > 36.0f
                   && o->manager->owner->Moving() && o->manager->battle_mode_a == 6) {
            o->priority = 100;
        } else {
            o->steering->move_mode = 1;
            o->priority = 2;
        }
    } else {
        o->priority = 100;
    }
    if (o->level >= o->level_max) o->delay -= o->manager->frame_time;
    if (o->owner->activity_id == 71 || o->owner->activity_id == 69) o->limit = o->owner->health.stats->max_health;
}
