/* MinataurSnortParticle_ApplyDrag @ 80243634  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80243634 {
    f32 x0;
    f32 x4;
    f32 x8;
    char pc[0x4];
    f32 x10;
    f32 x14;
    s32 x18;
    s32 x1c;
} S80243634;
void MinataurSnortParticle_ApplyDrag(S80243634 *arg0) {
    f32 temp_f4;
    f32 temp_f5;

    temp_f4 = (1.0f);
    arg0->x0 = (f32) (arg0->x0 * arg0->x10);
    arg0->x4 = (f32) (arg0->x4 * arg0->x10);
    arg0->x8 = (f32) (arg0->x8 * arg0->x10);
    temp_f5 = arg0->x14;
    arg0->x10 = (f32) (((temp_f4 - temp_f5) * (temp_f4 - ((f32) arg0->x1c / (f32) arg0->x18))) + temp_f5);
}
