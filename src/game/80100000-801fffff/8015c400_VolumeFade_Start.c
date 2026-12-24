/* VolumeFade_Start @ 8015c400  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* sets the request (flag, two words, value) unless the value is the same */
typedef struct Request10 { s8 on; u8 x1[3]; s32 x4; s32 x8; f32 xc; } Request10;
void VolumeFade_Start(Request10 *r, s32 a, s32 b, f32 v) {
    if (v != r->xc) {
        r->on = 1;
        r->x4 = a;
        r->x8 = b;
        r->xc = v;
    }
}
