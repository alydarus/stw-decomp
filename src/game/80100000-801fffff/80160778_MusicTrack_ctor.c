/* MusicTrack_ctor @ 80160778  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x8016060c, in __sinit_b_8015f7dc_cpp. */
#include "match/ctx.h"

typedef struct {
    int x0;
    u8 samples;    /* names: 8017e3d4 */
    u8 x5_0 : 1;
    u8 x5_1 : 1;
    u8 x5_2 : 1;
    u8 chance;
    char p7[0x1];
    int first;
    int last;
    int sample;
    f32 priority;
    int flags;
    f32 volume;
    f32 full_volume;
    f32 fade_out;
    f32 fade_in;
} Object_80160778;

void __ct__10MusicTrackFv(Object_80160778 *p) {
    p->x0 = 0;
    p->samples = 0;
    p->x5_0 = 0;
    p->x5_1 = 0;
    p->x5_2 = 0;
    p->chance = 0;
    p->first = 0;
    p->last = 0;
    p->sample = 0;
    p->priority = 0.0f;
    p->flags = 0;
    p->volume = 0.0f;
    p->full_volume = 0.0f;
    p->fade_out = 0.0f;
    p->fade_in = 0.0f;
}
