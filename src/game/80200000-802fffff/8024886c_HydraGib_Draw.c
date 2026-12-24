/* HydraGib_Draw @ 8024886c  EXACT with GC/2.7 -O4,s (variant ints-noproto+revdecl) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8024886c {
    char p0[0x8];
    char *x8;
} S8024886c;
void DrawList_AddTransformed(void *, void *);
void HydraGib_Draw(S8024886c *arg0) {
    char *temp_r3;
    s32 var_r31;
    s32 var_r30;
    f32 temp_f31;

    temp_f31 = (0.0f);
    var_r30 = 0;
    var_r31 = 0;
    do {
        temp_r3 = arg0->x8 + var_r31;
        if (M2C_FIELD(temp_r3, f32 *, 0x5C) > temp_f31) {
            DrawList_AddTransformed(temp_r3, temp_r3 + 0xC);
        }
        var_r30 += 1;
        var_r31 += 0x90;
    } while (var_r30 < 0x19);
}
