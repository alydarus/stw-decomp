/* MinataurSnortParticle_ApplyDrag @ 80243634  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80243634 {
    f32 x0;
    f32 x4;
    f32 x8;
    char pc[0x4];
    f32 drag;
    f32 end_drag;
    s32 start_life;
    s32 life;
} S80243634;
void MinataurSnortParticle_ApplyDrag(S80243634 *arg0) {
    f32 temp_f4;
    f32 temp_f5;

    temp_f4 = (1.0f);
    arg0->x0 = (f32) (arg0->x0 * arg0->drag);
    arg0->x4 = (f32) (arg0->x4 * arg0->drag);
    arg0->x8 = (f32) (arg0->x8 * arg0->drag);
    temp_f5 = arg0->end_drag;
    arg0->drag = (f32) (((temp_f4 - temp_f5) * (temp_f4 - ((f32) arg0->life / (f32) arg0->start_life))) + temp_f5);
}
