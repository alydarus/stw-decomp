/* FUN_8024dbd8 @ 8024dbd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8024DCDC[];
extern char D_8024DCA0[];
extern char D_8024DC9C[];
extern char D_8024DC60[];
M2C_UNK fn_802c3060(char *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

char *fn_8024dbd8(char *arg0) {
    f32 temp_f0;

    temp_f0 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x24) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x34) = temp_f0;
    fn_802c3060(arg0 + 0x3C, ((s32)D_8024DCDC), ((s32)D_8024DCA0), 0x10, 0x20);
    fn_802c3060(arg0 + 0x23C, ((s32)D_8024DC9C), ((s32)D_8024DC60), 0x20, 2);
    return arg0;
}
