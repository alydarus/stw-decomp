/* TargetModule_init @ 801254f4  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/target_module.h"
#include "include/game_enums.h"
/* TargetModule reset (called by the constructor 80125414); 0x2f = CT_GIGANTES_BOSS (game_enums.h),
 * 0x184 = the number of animation ids (CONTRIBUTING "Type of the character type and the animation id") */
void TargetModule_init(TargetModule *m) {
    f32 zero;

    m->named_target = 0;
    m->named_target_uid = 0;
    m->aim_mode = 0;
    if (m->owner->char_type == CT_GIGANTES_BOSS) {
        m->default_aim_mode = 1;
    } else {
        m->default_aim_mode = 2;
    }
    m->flags74.b0 = 0;
    zero = 0.0f;
    m->target_change = 0;
    m->target = 0;
    m->announced_target = 0;
    m->prev_target = 1;
    m->flags75.b1 = 0;
    m->oldTarget = 0;
    m->order_flags.b4 = 0;
    m->wantedId = 0;
    m->oldTargetTime = zero;
    m->attack = 0x184;
    m->attack_impact_time = zero;
    m->attack_range_sq = zero;
    m->interest_timer = zero;
    m->target_frames = 0;
    m->flags74.b1 = 1;
    m->flags74.b2 = 0;
    m->order_flags.b0 = 0;
    m->order_flags.b1 = 0;
    m->order_flags.b3 = 0;
    m->flags74.b3 = 0;
    m->order_flags.b2 = 0;
    m->flags75.b0 = 0;
    m->flags75.b3 = 0;
    m->goal_dist_sq = zero;
    m->target_vel_x = zero;
    m->target_vel_y = zero;
    m->target_vel_z = zero;
    m->mode = 1;
    m->flags74.b6 = 1;
    m->scan_timer = zero;
    m->target_crowd = 0;
    m->flags74.b7 = 0;
    m->acquire_time = -30.0f;
}
