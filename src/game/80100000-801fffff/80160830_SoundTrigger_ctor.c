/* SoundTrigger_ctor @ 80160830  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80160598, in __sinit_b_8015f7dc_cpp. */
#include "match/ctx.h"

typedef struct {
    int x0;
    u8 slot;    /* names: 8017ef58 */
    u8 x5_0 : 1;
    u8 x5_1 : 1;
    u8 active : 1;
    u8 count;
    char p7[0x1];
    int head;
    int tail;
    int sample;
    int x14;
    f32 volume;
    f32 x1c;
    f32 range_squared;
    f32 near_range;
    f32 delay;
    f32 falloff;
    int flags;
    f32 stream_volume;
    char p38[0x4];
    f32 fade_out;
} Object_80160830;

void __ct__12SoundTriggerFv(Object_80160830 *p) {
    p->x0 = 0;
    p->slot = 0;
    p->x5_0 = 0;
    p->x5_1 = 0;
    p->active = 0;
    p->count = 0;
    p->head = 0;
    p->tail = 0;
    p->sample = 0;
    p->x14 = 0;
    p->volume = 0.0f;
    p->x1c = 0.0f;
    p->range_squared = 0.0f;
    p->near_range = 0.0f;
    p->delay = 0.0f;
    p->falloff = 1.0f;
    p->flags = 0;
    p->stream_volume = 0.0f;
    p->fade_out = 0.0f;
}
