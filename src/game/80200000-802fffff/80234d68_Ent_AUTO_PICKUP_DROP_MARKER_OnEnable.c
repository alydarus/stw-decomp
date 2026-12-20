/* Ent_SAMPLED_EFFECT_OnEnable @ 80234d68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6a54;
u8 fn_80066434();
u8 fn_800667dc(char *);
M2C_UNK fn_8015a14c(M2C_UNK, char *, M2C_UNK);
M2C_UNK fn_80180b20(u32, char *);
s32 fn_80195060(s32, char *, s32, s32, s32, s32);

void fn_80234d68(char *arg0) {
    if ((fn_80066434() != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x30) == -1)) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x34) != 0U) {
            fn_8015a14c(0x3C, arg0 + 0x18, 0);
            fn_80180b20(M2C_FIELD(arg0, u32 *, 0x34), arg0 + 0x18);
        }
        M2C_FIELD(arg0, s32 *, 0x30) = fn_80195060(sda13_m6a54, arg0 + 0x18, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x38), fn_800667dc(arg0) == 0);
    }
}
