/* FUN_801c3d84 @ 801c3d84  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_801C3E38[];
extern char D_801C3DFC[];
M2C_UNK fn_802c3060();

char *fn_801c3d84(char *arg0) {
    f32 temp_f1;

    fn_802c3060(arg0 + 0x16C, ((s32)D_801C3E38), ((s32)D_801C3DFC), 0x20, 0x50);
    temp_f1 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0xB70) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB74) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB78) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB80) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB84) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB88) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB98) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB94) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xB90) = (f32) (1.0f);
    return arg0;
}
