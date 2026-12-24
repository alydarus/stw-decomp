/* SoundDef3D_ctor @ 801609ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80160530, in __sinit_b_8015f7dc_cpp. */
#include "match/ctx.h"

typedef struct {
    int x0;
    int x4;
    u8 sample_count;    /* names: 8018027c, 80180b20 */
    u8 enabled : 1;
    u8 chance;
    char pb[0x1];
    f32 range_squared;
    f32 range;
    f32 priority;
    f32 x18;
    int bus;
    f32 volume;
    f32 falloff;
    f32 pitch_low;
    f32 pitch_high;
    f32 reverb_low;
    f32 reverb_high;
} Object_801609ac;

void __ct__10SoundDef3DFv(Object_801609ac *p) {
    p->x0 = 0;
    p->x4 = 0;
    p->sample_count = 0;
    p->enabled = 0;
    p->chance = 0;
    p->range_squared = 0.0f;
    p->range = 0.0f;
    p->priority = 0.0f;
    p->x18 = 0.0f;
    p->bus = 0;
    p->volume = 0.0f;
    p->falloff = 0.0f;
    p->pitch_low = 0.0f;
    p->pitch_high = 0.0f;
    p->reverb_low = 0.0f;
    p->reverb_high = 0.0f;
}
