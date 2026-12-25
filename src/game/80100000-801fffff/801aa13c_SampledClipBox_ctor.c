/* SampledClipBox_ctor @ 801aa13c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x801a9fdc, in SampledClip_AddBox. */
#include "match/ctx.h"

typedef struct {
    f32 min_x;
    f32 min_y;
    f32 min_z;
    char pc[0x4];
    f32 max_x;
    f32 max_y;
    f32 max_z;
} Object_801aa13c;

void __ct__14SampledClipBoxFv(Object_801aa13c *p) {
    p->min_x = 1e+07f;
    p->min_y = 1e+07f;
    p->min_z = 1e+07f;
    p->max_x = -1e+07f;
    p->max_y = -1e+07f;
    p->max_z = -1e+07f;
}
