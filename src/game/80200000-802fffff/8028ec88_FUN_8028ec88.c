/* FUN_8028ec88 @ 8028ec88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7708;
extern char D_80457414[];
extern char D_8035B330[];
M2C_UNK fn_80045b0c(s32, M2C_UNK);
M2C_UNK fn_8006a64c(M2C_UNK, M2C_UNK);

void fn_8028ec88(void) {
    fn_80045b0c(sda13_m7708, ((s32)D_80457414));
    (*(s8 *)(D_80457414 + 101)) = 0;
    fn_8006a64c(((s32)D_8035B330), 1);
}
