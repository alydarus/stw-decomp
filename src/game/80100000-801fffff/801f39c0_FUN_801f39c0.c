/* FUN_801f39c0 @ 801f39c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/camera_orbit.h"
void fn_801f3bb0(CameraOrbit *, f32);
void fn_801f4ffc(s8 flags[4], s32 index, s8 value);

s32 fn_801f39c0(CameraOrbit *orbit, void *unused, void *unused2, f32 input, f32 dead_zone) {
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
    if ((centred != 0) && orbit->b6) {
        amount = orbit->auto_distance;
        by_hand = 0;
    }
    if ((amount > dead_zone) && (orbit->stopped[2] == 0)) {
        fn_801f3bb0(orbit, amount);
        if (by_hand != 0) {
            fn_801f4ffc(orbit->moved, 2, 1);
        }
        return 1;
    }
    if ((amount < -dead_zone) && (orbit->stopped[3] == 0)) {
        fn_801f3bb0(orbit, amount);
        if (by_hand != 0) {
            fn_801f4ffc(orbit->moved, 3, 1);
        }
        result = 1;
    }
    return result;
}
