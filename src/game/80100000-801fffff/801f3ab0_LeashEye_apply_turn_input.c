/* 801f3ab0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_apply_turn_input; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* The camera orbit of 801f3bb0. moved[] and stopped[] hold one byte per direction: 0 / 1 turning, 2 / 3 distance (801f39c0). */
typedef struct Camera { char p0[0xa8]; u8 aim_requested; } Camera;
#include "match/camera_orbit.h"
void LeashEye_orbit(f32 amount, CameraOrbit *, const void *, void *);
void set_flag_by_index(s8 flags[4], s32 index, s8 value);

s32 LeashEye_apply_turn_input(CameraOrbit *orbit, const void *target, void *out, f32 input, f32 dead_zone) {
    f32 zero;
    f32 amount;
    s32 result;
    u8 centred;
    u8 by_hand;

    amount = input;
    zero = 0.0f;
    centred = 0;
    result = 0;
    by_hand = 1;
    if ((amount <= (zero + dead_zone)) && ((zero - dead_zone) <= amount)) {
        centred = 1;
    }
    if ((centred != 0) && orbit->b4) {
        amount = orbit->auto_turn;
        by_hand = 0;
    }
    if (orbit->camera->aim_requested == 0) {
        if ((amount > dead_zone) && (orbit->stopped[0] == 0)) {
            LeashEye_orbit(amount, orbit, target, out);
            if (by_hand != 0) {
                set_flag_by_index(orbit->moved, 0, 1);
            }
            return 1;
        }
        if ((amount < -dead_zone) && (orbit->stopped[1] == 0)) {
            LeashEye_orbit(amount, orbit, target, out);
            if (by_hand != 0) {
                set_flag_by_index(orbit->moved, 1, 1);
            }
            result = 1;
        }
    }
    return result;
}
