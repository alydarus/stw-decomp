/* FUN_8027e558 @ 8027e558  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_8027e5fc[];
extern char fn_8027e5c0[];
M2C_UNK __construct_array(char *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

char *fn_8027e558(char *arg0) {
    f32 temp_f0;

    temp_f0 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f0;
    __construct_array(arg0 + 0x38, ((s32)fn_8027e5fc), ((s32)fn_8027e5c0), 0x1C, 1);
    return arg0;
}
