/* StandardGibs_Start @ 8021e880  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8021e880 {
    s32 x0;
    s32 x4;
    char p8[0x4];
    char *xc;
} S8021e880;
s32 StandardGib_Start(void *, void *, float);
s32 StandardGibs_Start(S8021e880 *arg0, void *arg1, float t) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg0->x4;
    if (temp_r5 < (s32) arg0->x0) {
        StandardGib_Start((*(void **)((arg0->xc + (temp_r5 * 4)))), arg1, t);
        temp_r4 = arg0->x4;
        arg0->x4 = (s32) (temp_r4 + 1);
        return *(*(s32 **)((arg0->xc + (temp_r4 * 4))));
    }
    return -1;
}
