/* SoundTrigger2D_ctor @ 801607d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x801605cc, in __sinit_b_8015f7dc_cpp. */
#include "match/ctx.h"

typedef struct {
    int x0;
    int first;    /* names: 8017e9e0 */
    int last;
    int sample;
    u8 samples;
    u8 x11_0 : 1;
    u8 x11_1 : 1;
    u8 chance;
    char p13[0x1];
    f32 priority;
    int flags;
    f32 volume;
    f32 full_volume;
    f32 fade_out;
    char p28[0x4];
    f32 delay;
    u8 active;
} Object_801607d8;

void __ct__14SoundTrigger2DFv(Object_801607d8 *p) {
    p->x0 = 0;
    p->first = 0;
    p->last = 0;
    p->sample = 0;
    p->samples = 0;
    p->x11_0 = 0;
    p->x11_1 = 0;
    p->chance = 0;
    p->priority = 0.0f;
    p->flags = 0;
    p->volume = 0.0f;
    p->full_volume = 0.0f;
    p->fade_out = 0.0f;
    p->delay = 0.0f;
    p->active = 0;
}
