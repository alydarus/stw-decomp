/* FUN_801ff590 @ 801ff590  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_801FF694[];
extern char fn_801ff658[];
extern char D_801FF654[];
extern char fn_801ff618[];
M2C_UNK __construct_array(char *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

char *fn_801ff590(char *arg0) {
    f32 temp_f0;

    temp_f0 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f0;
    __construct_array(arg0 + 0x38, ((s32)D_801FF694), ((s32)fn_801ff658), 0x10, 0x40);
    __construct_array(arg0 + 0x438, ((s32)D_801FF654), ((s32)fn_801ff618), 4, 0x40);
    return arg0;
}
