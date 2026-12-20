/* FUN_80246518 @ 80246518  EXACT with GC/2.7 -O4,s (variant noproto) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_802465CC[];
extern char D_80246590[];
M2C_UNK fn_802c3060();

char *fn_80246518(char *arg0) {
    f32 temp_f1;

    fn_802c3060(arg0 + 0x6C, ((s32)D_802465CC), ((s32)D_80246590), 0x2C, 0x10);
    temp_f1 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x330) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x334) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x338) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x340) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x344) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x348) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x358) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x354) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x350) = (f32) (1.0f);
    return arg0;
}
