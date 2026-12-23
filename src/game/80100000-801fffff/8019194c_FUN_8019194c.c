/* FUN_8019194c @ 8019194c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern f32 sda13_m8000;
extern char D_8035B330[];
M2C_UNK EntityManager_trigger(M2C_UNK, s32, char *);
u8 fn_801919c4();
M2C_UNK fn_801919ec(char *);
u32 __cvt_fp2unsigned(f32);

void fn_8019194c(char *arg0) {
    if (((u32) M2C_FIELD(arg0, u32 *, 0x1A8) == 0U) && (fn_801919c4() != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
        M2C_FIELD(arg0, u32 *, 0x1A8) = __cvt_fp2unsigned(M2C_FIELD(arg0, f32 *, 0xC8) * sda13_m8000);
        EntityManager_trigger(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0xD8), arg0);
        fn_801919ec(arg0);
    }
}
