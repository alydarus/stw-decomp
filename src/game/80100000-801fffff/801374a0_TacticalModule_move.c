/* 801374a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TacticalModule_move; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p0[0x128]; Bits8 flags128; } A28;
typedef struct { char p0[0x54]; V3 target_pos; } Navigator; /* target_module.h */
typedef struct O O;
struct O {
    char p0[0x28];
    A28 *manager;
    Character *host;
    Navigator *navigator;
    void *steering;
    char p38[0x54 - 0x38];
    V3 goal_offset;
    char p60[4];
    int surrounding_countdown;
    char p68[0x74 - 0x68];
    float move_timer;
    int mode;
    Bits8 flags7c;
};
extern char sda_m6630;
extern float Rng_float(void *);
extern void SteeringHelper_set_goals(void *, V3 *, V3 *, int);
extern void TacticalModule_probe_path(O *);
extern void TacticalModule_move_straight_in(O *);
extern void TacticalModule_update_nearness(O *);
extern void TacticalModule_choose_group(O *);
extern void TacticalModule_join_wanted_group(O *);
extern void TacticalModule_walk_to_group(O *);
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
void TacticalModule_move(O *o) {
    if (o->manager->flags128.b3) TacticalModule_probe_path(o);
    switch (o->mode) {
    case 4: {
        V3 *p = &o->navigator->target_pos;
        SteeringHelper_set_goals(o->steering, p, p, 0);
        break;
    }
    case 5:
        SteeringHelper_set_goals(o->steering, &o->goal_offset, &o->goal_offset, 0);
        break;
    default:
        if (o->move_timer >= 0.0f) {
            Navigator *t = o->navigator;
            V3 s;
            float z = o->goal_offset.z;
            z += t->target_pos.z;
            set3(&s, o->goal_offset.x + t->target_pos.x, o->goal_offset.y + t->target_pos.y, z);
            SteeringHelper_set_goals(o->steering, &s, &t->target_pos, 0);
        } else {
            o->move_timer = 0.5f * Rng_float(&sda_m6630) + 0.5f;
            switch (o->mode) {
            case 0:
                return;
            case 3:
                if (!o->flags7c.b6 || o->flags7c.b2) TacticalModule_move_straight_in(o);
                return;
            case 4:
            case 5:
                break;
            case 2:
            default:
                TacticalModule_update_nearness(o);
                if (o->surrounding_countdown > 1) {
                    o->surrounding_countdown--;
                } else {
                    o->flags7c.b2 = 1;
                    o->surrounding_countdown = o->host->health.stats->surrounding_skill;
                    if (o->surrounding_countdown <= 0) o->move_timer = 0.5f;
                }
                if (o->flags7c.b1) {
                    TacticalModule_choose_group(o);
                    TacticalModule_join_wanted_group(o);
                }
                if (o->flags7c.b2) {
                    o->flags7c.b2 = 0;
                    TacticalModule_walk_to_group(o);
                }
            }
        }
    }
}
