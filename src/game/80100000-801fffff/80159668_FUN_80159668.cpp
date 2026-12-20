/* 80159668 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80159668 */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Mix { int x0; f32 volume; };
extern Mix D_8044ab24[];
extern f32 D_803a92a4[5];
extern "C" void fn_80263f98(Mix *);
/* sets the volume of one mixer channel */
extern "C" void fn_80159668(int channel, f32 volume) {
    Mix *mix = &D_8044ab24[channel];
    mix->volume = volume;
    fn_80263f98(mix);
    D_803a92a4[channel] = volume;
}
