/* FUN_8022b500 @ 8022b500  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
extern char D_8035B330[];
s32 fn_8018109c(s32);
M2C_UNK fn_8021d654(s32, char *);

void fn_8022b500(char *arg0) {
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0xA0);
    if (temp_r3 != 0U) {
        fn_8018109c((s32) temp_r3);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) != -1) {
        fn_8021d654(sda13_m69c0 + 0x1F8, arg0 + 0x3C);
    }
    (*(s32 *)(D_8035B330 + 16084)) = (s32) ((*(s32 *)(D_8035B330 + 16084)) - 1);
}
