/* HydrafireParticle_StepAlpha @ 8027be34 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) s32 i=(s32)t; s8 r=i */
#include "match/ctx.h"
typedef struct S8027be34 {
    char p0[0x14];
    s16 x14;
    s16 x16;
    f32 x18;
    f32 x1c;
} S8027be34;
s8 HydrafireParticle_StepAlpha(S8027be34 *arg0) {
    if ((s16) arg0->x16 <= (s32) ((s16) arg0->x14 >> 1)) {
        f32 t = arg0->x18 + arg0->x1c;
        s32 i = (s32)t;
        s8 r = i;
        arg0->x1c = t - (f32)r;
        return r;
    }
    return 0;
}
