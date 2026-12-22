/* FUN_801c3d84 @ 801c3d84  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_801C3E38[];
extern char fn_801c3dfc[];
M2C_UNK __construct_array();

char *fn_801c3d84(char *arg0) {
    f32 temp_f1;

    __construct_array(arg0 + 0x16C, ((s32)D_801C3E38), ((s32)fn_801c3dfc), 0x20, 0x50);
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
