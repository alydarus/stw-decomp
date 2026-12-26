/* RageMusic_Start @ 8015bdfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct V4 { f32 x, y, z, w; } V4;
/* one entry for each sound stream, as in 8015c424 */
s32 D_803A922C[5];
extern void *groupPlayer_803a910c[5];
extern V4 groupPlace_803a90bc[5];
typedef struct Ctl8 { void *x0; s32 x4; } Ctl8;
void RageMusic_Start(Ctl8 *arg0) {
    f32 temp_f0;
    f32 w; /* ORIGINAL READS UNSET VALUE: never written, the fourth component of the vector */

    if (arg0->x0 != 0U) {
        temp_f0 = (0.0f);
        arg0->x4 = D_803A922C[1];
        groupPlayer_803a910c[1] = arg0->x0;
        groupPlace_803a90bc[1].x = temp_f0;
        groupPlace_803a90bc[1].y = temp_f0;
        groupPlace_803a90bc[1].z = temp_f0;
        groupPlace_803a90bc[1].w = w;
    }
}
