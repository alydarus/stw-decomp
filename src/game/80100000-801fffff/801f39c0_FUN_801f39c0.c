/* FUN_801f39c0 @ 801f39c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* The camera orbit of 801f3bb0. moved[] and stopped[] hold one byte per direction: 0 / 1 turning (801f3ab0), 2 / 3 distance. */
typedef struct CameraOrbit {
    char p0[8];
    s8 moved[4];
    u8 stopped[4];
    char p10[0x114 - 0x10];
    f32 x114;
    char p118[0x138 - 0x118];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
} CameraOrbit;
void fn_801f3bb0(CameraOrbit *, f32);
void fn_801f4ffc(s8 flags[4], s32 index, s8 value);

s32 fn_801f39c0(CameraOrbit *orbit, f32 input, f32 dead_zone) {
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
        amount = orbit->x114;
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
