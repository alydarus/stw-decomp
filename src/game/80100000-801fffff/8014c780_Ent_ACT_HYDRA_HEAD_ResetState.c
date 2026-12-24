/* Ent_ACT_HYDRA_HEAD_ResetState @ 8014c780  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
/* reset: counters at +0x3d4/+0x3d8, flags at +0x54, vector at +0x68 */
typedef struct Reset54 {
    u8 x0[0x54];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
    u8 x55[3];
    s32 x58;
    u8 x5c[0x68 - 0x5c];
    f32 x68;
    f32 x6c;
    f32 x70;
    f32 x74;
    u8 x78[0x3d4 - 0x78];
    s32 x3d4;
    s32 x3d8;
} Reset54;
void Ent_ACT_HYDRA_HEAD_ResetState(Reset54 *arg0) {
    f32 temp_f0;

    temp_f0 = (0.0f);
    arg0->x3d8 = 0;
    arg0->b0 = 0;
    arg0->b1 = 0;
    arg0->x68 = temp_f0;
    arg0->x6c = temp_f0;
    arg0->x70 = temp_f0;
    arg0->x74 = temp_f0;
    arg0->b2 = 1;
    arg0->b5 = 0;
    arg0->x58 = 0;
    arg0->b6 = 0;
    arg0->x3d4 = 0;
    arg0->b3 = 1;
    arg0->b4 = 0;
}
