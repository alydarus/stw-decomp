/* 801f3ab0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f3ab0; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* The camera orbit of 801f3bb0. moved[] and stopped[] hold one byte per direction: 0 / 1 turning, 2 / 3 distance (801f39c0). */
typedef struct Camera { char p0[0xa8]; u8 xa8; } Camera;
typedef struct CameraOrbit {
    char p0[8];
    s8 moved[4];
    u8 stopped[4];
    char p10[0x20 - 0x10];
    Camera *camera;
    char p24[0x110 - 0x24];
    f32 x110;
    char p114[0x138 - 0x114];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
} CameraOrbit;
void fn_801f3f10(f32 amount, CameraOrbit *, const void *, void *);
void fn_801f4ffc(s8 flags[4], s32 index, s8 value);

s32 fn_801f3ab0(CameraOrbit *orbit, const void *target, void *out, f32 input, f32 dead_zone) {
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
        amount = orbit->x110;
        by_hand = 0;
    }
    if (orbit->camera->xa8 == 0) {
        if ((amount > dead_zone) && (orbit->stopped[0] == 0)) {
            fn_801f3f10(amount, orbit, target, out);
            if (by_hand != 0) {
                fn_801f4ffc(orbit->moved, 0, 1);
            }
            return 1;
        }
        if ((amount < -dead_zone) && (orbit->stopped[1] == 0)) {
            fn_801f3f10(amount, orbit, target, out);
            if (by_hand != 0) {
                fn_801f4ffc(orbit->moved, 1, 1);
            }
            result = 1;
        }
    }
    return result;
}
