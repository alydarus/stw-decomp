/* 80142804 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_run_state */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
#include "match/melee_module.h"
extern void MeleeModule_roll_attack(MeleeModule *, int);
extern void MeleeModule_choose_state(MeleeModule *);
extern void MeleeModule_state_init(MeleeModule *);
extern u8 MeleeModule_state_counterstrike(MeleeModule *);
extern void MeleeModule_state_ring(MeleeModule *);
extern u8 MeleeModule_state_wait(MeleeModule *);
extern void MeleeModule_state_flank_a(MeleeModule *);
extern u8 MeleeModule_state_flank_b(MeleeModule *);
extern u8 MeleeModule_check_bash(MeleeModule *);
extern void MeleeModule_state_attack(MeleeModule *);
extern void MeleeModule_state_post_bash(MeleeModule *);
extern u8 MeleeModule_state_wait_bash(MeleeModule *);
extern void MeleeModule_state_post_second_bash(MeleeModule *);
extern void MeleeModule_state_wait_bash_end(MeleeModule *);
extern u8 MeleeModule_state_target_down(MeleeModule *);
extern u8 MeleeModule_state_wait_on_ground(MeleeModule *);
extern void MeleeModule_set_state(MeleeModule *, int);
void MeleeModule_run_state(MeleeModule *o) {
    u8 r;
    o->replan_timer = o->replan_timer - o->base.manager->frame_time;
    if (o->state == 9) {
        if (!o->base.navigator->order_flags.b0) {
            MeleeModule_roll_attack(o, 0);
            MeleeModule_choose_state(o);
        } else {
            return;
        }
    }
    do {
        r = 0;
        switch (o->state) {
        case 0:
            MeleeModule_state_init(o);
            break;
        case 1:
        case 2:
        case 9:
        case 16:
            break;
        case 10:
            r = MeleeModule_state_counterstrike(o);
            break;
        case 3:
            MeleeModule_state_ring(o);
        case 4:
            r = MeleeModule_state_wait(o);
            break;
        case 5:
            MeleeModule_state_flank_a(o);
        case 6:
            r = MeleeModule_state_flank_b(o);
            break;
        case 7:
            if ((r = MeleeModule_check_bash(o))) break;
        case 8:
            MeleeModule_state_attack(o);
            break;
        case 12:
            MeleeModule_state_post_bash(o);
        case 13:
            if (MeleeModule_state_wait_bash(o)) break;
        case 14:
            MeleeModule_state_post_second_bash(o);
            break;
        case 15:
            MeleeModule_state_wait_bash_end(o);
            break;
        case 11:
            r = MeleeModule_state_target_down(o);
            break;
        case 17:
            r = MeleeModule_state_wait_on_ground(o);
            break;
        case 18:
            if (o->base.host->health.dist_sq > 25.0f) {
                MeleeModule_set_state(o, 7);
                r = 1;
            } else {
                r = 0;
            }
            break;
        default:
            r = 0;
            break;
        }
    } while (r);
}
