/* FlashParticle_StepAlpha @ 8020ee80 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) --*(s8*)p in condition */
#include "match/ctx.h"
typedef struct S8020ee80 {
    char p0[0x1];
    s8 x1;
    char p2[0x2];
    f32 x4;
    f32 x8;
} S8020ee80;
s8 FlashParticle_StepAlpha(S8020ee80 *arg0) {
    if (arg0->x1 != 0) {
        if (--arg0->x1 > 0) return 0;
    }
    { f32 t = arg0->x4 + arg0->x8;
      s32 i = (s32)t; s8 r = i;
      arg0->x8 = t - (f32)r;
      return r; }
}
