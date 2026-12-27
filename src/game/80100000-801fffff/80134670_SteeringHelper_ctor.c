/* SteeringHelper_ctor @ 80134670  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Constructor of the SteeringHelper (steering_helper.h): the Module base with its handlers, then its own vtable. The position
   of the owner is copied three times. goal_area is the first word of the battle stats, OUTER_MELEE_DIST, shortened by 1 down to 3. */
#include "match/ctx.h"
#include "match/steering_helper.h"
extern const void *const __vt__10A_8031cd00[];    /* vtable of the Module base */
extern const void *const D_8031CD10[];
void SteeringHelper_update_handler(void);
void SteeringHelper_stop_handler(void);
void SteeringHelper_reset_handler(void);

static inline void CopyPosition(f32 *to, const f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
    to[3] = from[3];
}

SteeringHelper *SteeringHelper_ctor(SteeringHelper *s, struct CombatManager *manager, Character *owner, struct TargetModule *navigator) {
    s->vtbl = __vt__10A_8031cd00;
    s->update_cb = 0;
    s->late_update_cb = 0;
    s->run_cb = SteeringHelper_update_handler;
    s->release_cb = SteeringHelper_stop_handler;
    s->reset_cb = SteeringHelper_reset_handler;
    s->module_index = 0x1b;
    s->vtbl = D_8031CD10;
    s->owner = owner;
    s->manager = manager;
    s->navigator = navigator;
    s->unread_54 = 0xd3;
    s->pathfind_forced = 0;
    s->look_target = 0;
    s->direction = 0;
    s->flags65.b0 = 0;
    s->flags66.b0 = 0;
    s->flags66.b1 = 0;
    s->move_mode = 1;
    s->state = 0;
    CopyPosition(s->goal_pos, &s->owner->pos.x);
    CopyPosition(s->path_goal, &s->owner->pos.x);
    s->goal_dist_sq = 0.0f;
    s->radius = 0.5f;
    s->step_length = 3.5f;
    s->last_length = -1.0f;
    s->flags65.b5 = 0;
    s->flags65.b3 = 0;
    s->flags65.b6 = 1;
    s->look_time = -1.0f;
    s->unread_84 = -1.0f;
    s->unread_88 = 0.0f;
    CopyPosition(s->unread_8c, &s->owner->pos.x);
    s->unread_9c = -10001.0f;
    s->unread_a0 = 0.0f;
    s->unread_a4 = 0.0f;
    s->walk_anim = 0x11;
    s->flags65.b7 = 0;
    s->target = 0;
    s->near_dist = s->owner->health.stats->outer_melee_dist;
    if (s->near_dist > 3.0f) {
        s->near_dist = s->near_dist - 1.0f;
        if (s->near_dist < 3.0f) {
            s->near_dist = 3.0f;
        }
    }
    s->flags66.b2 = 0;
    s->flags66.b3 = 0;
    return s;    /* 800e54e0 stores the result */
}
