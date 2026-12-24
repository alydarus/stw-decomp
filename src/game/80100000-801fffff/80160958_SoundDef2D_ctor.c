/* SoundDef2D_ctor @ 80160958  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80160564, in __sinit_b_8015f7dc_cpp. */
#include "match/ctx.h"

typedef struct {
    int first;    /* names: 8017fb20, 8017fec0 */
    int last;
    u8 sample_count;
    u8 x9_0 : 1;
    u8 x9_1 : 1;
    u8 chance;
    char pb[0x1];
    f32 xc;
    int flags;
    f32 priority;
    f32 pitch_low;
    f32 pitch_high;
    f32 volume_low;
    f32 volume_high;
    f32 delay;
} Object_80160958;

void __ct__10SoundDef2DFv(Object_80160958 *p) {
    p->first = 0;
    p->last = 0;
    p->sample_count = 0;
    p->x9_0 = 0;
    p->x9_1 = 0;
    p->chance = 0;
    p->xc = 0.0f;
    p->flags = 0;
    p->priority = 0.0f;
    p->pitch_low = 0.0f;
    p->pitch_high = 0.0f;
    p->volume_low = 0.0f;
    p->volume_high = 0.0f;
    p->delay = 0.0f;
}
