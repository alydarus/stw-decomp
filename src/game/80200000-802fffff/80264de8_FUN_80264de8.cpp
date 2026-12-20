/* 80264de8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SlideVolumeTo__5VoiceFff */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
/* one of the voices at 0x80449aa0 .. 0x80449e64, see 0x80263f98 */
struct Voice {
    void *x0;       /* parameter block, 0: silent */
    char sound[0x54];
    u32 x58;
    f32 volume;
    char p60[0x1c];
    f32 volumeStep;
    u16 steps;      /* left of the fade */
    u16 x82;
    void SlideVolumeTo(f32 frames, f32 target);
};
/* the same code as 0x80264d20 */
void Voice::SlideVolumeTo(f32 frames, f32 target) {
    if ((f32)__fabs((f32)steps * volumeStep + volume - target) > 0.001f) {
        steps = frames >= 0.0f ? (int)(0.5f + frames) : (int)(frames - 0.5f);
        if (steps) volumeStep = (target - volume) / (f32)steps;
        else volume = target;
    }
}
