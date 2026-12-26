/* Ent_ACT_HYDRA_HEAD_ResetState @ 8014c780  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
/* reset: counters at +0x3d4/+0x3d8, flags at +0x54, vector at +0x68 */
typedef struct Reset54 {
    u8 x0[0x54];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
    u8 x55[3];
    s32 state;
    u8 x5c[0x68 - 0x5c];
    f32 yaw;
    f32 yaw_step;
    f32 lower_yaw;
    f32 lower_yaw_step;
    u8 x78[0x3d4 - 0x78];
    s32 look_target;
    s32 detector;
} Reset54;
void ResetState__18Ent_ACT_HYDRA_HEADFv(Reset54 *arg0) {
    f32 temp_f0;

    temp_f0 = (0.0f);
    arg0->detector = 0;
    arg0->b0 = 0;
    arg0->b1 = 0;
    arg0->yaw = temp_f0;
    arg0->yaw_step = temp_f0;
    arg0->lower_yaw = temp_f0;
    arg0->lower_yaw_step = temp_f0;
    arg0->b2 = 1;
    arg0->b5 = 0;
    arg0->state = 0;
    arg0->b6 = 0;
    arg0->look_target = 0;
    arg0->b3 = 1;
    arg0->b4 = 0;
}
