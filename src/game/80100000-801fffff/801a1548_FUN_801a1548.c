/* FUN_801a1548 @ 801a1548  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_801A165C[];
extern char D_801A1620[];
extern char D_801A161C[];
extern char D_801A15E0[];
M2C_UNK fn_802c3060();

char *fn_801a1548(char *arg0) {
    f32 temp_f1;

    fn_802c3060(arg0 + 0x24, ((s32)D_801A165C), ((s32)D_801A1620), 8, 0x20);
    fn_802c3060(arg0 + 0x124, ((s32)D_801A161C), ((s32)D_801A15E0), 8, 0x40);
    temp_f1 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x324) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x328) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x32C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x334) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x338) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x33C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x34C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x348) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x344) = (f32) (1.0f);
    return arg0;
}
