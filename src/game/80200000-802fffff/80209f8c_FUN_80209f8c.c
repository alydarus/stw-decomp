/* FUN_80209f8c @ 80209f8c  EXACT with GC/2.7 -O4,s (variant noproto) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8020A030[];
extern char D_80209FF4[];
M2C_UNK fn_802c3060();

char *fn_80209f8c(char *arg0) {
    f32 temp_f0;

    fn_802c3060(arg0 + 0x204, ((s32)D_8020A030), ((s32)D_80209FF4), 0x20, 0x78);
    temp_f0 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x12E4) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x12E8) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x12EC) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x12F4) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x12F8) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x12FC) = temp_f0;
    return arg0;
}
