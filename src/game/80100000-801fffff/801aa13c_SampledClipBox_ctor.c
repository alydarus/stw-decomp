/* SampledClipBox_ctor @ 801aa13c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x801a9fdc, in SampledClip_AddBox. */
#include "match/ctx.h"

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    char pc[0x4];
    f32 x10;
    f32 x14;
    f32 x18;
} Object_801aa13c;

void SampledClipBox_ctor(Object_801aa13c *p) {
    p->x0 = 1e+07f;
    p->x4 = 1e+07f;
    p->x8 = 1e+07f;
    p->x10 = -1e+07f;
    p->x14 = -1e+07f;
    p->x18 = -1e+07f;
}
