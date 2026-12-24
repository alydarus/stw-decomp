/* 80264de8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SlideVolumeTo__5VoiceFff */
//CPP
#include "match/ctx.h"
#include "include/sound.h"
struct Voice : SoundVoice {
    void SlideVolumeTo(f32 frames, f32 target);
};

typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
/* one of the voices at 0x80449aa0 .. 0x80449e64, see 0x80263f98 */
/* the same code as 0x80264d20 */
void Voice::SlideVolumeTo(f32 frames, f32 target) {
    if ((f32)__fabs((f32)steps * volume_step + volume - target) > 0.001f) {
        steps = frames >= 0.0f ? (int)(0.5f + frames) : (int)(frames - 0.5f);
        if (steps) volume_step = (target - volume) / (f32)steps;
        else volume = target;
    }
}
