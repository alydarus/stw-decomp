/* HighlightMarkers_Start @ 80214090  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80214090 {
    s32 x0;
    s32 x4;
    char p8[0x4];
    char *xc;
} S80214090;
s32 HighlightMarker_Start(void *, void *, s32);
s32 HighlightMarkers_Start(S80214090 *arg0, void *arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = arg0->x4;
    if (temp_r6 < (s32) arg0->x0) {
        HighlightMarker_Start((*(void **)((arg0->xc + (temp_r6 * 4)))), arg1, arg2);
        temp_r4 = arg0->x4;
        arg0->x4 = (s32) (temp_r4 + 1);
        return *(*(s32 **)((arg0->xc + (temp_r4 * 4))));
    }
    return -1;
}
