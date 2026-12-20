/* FUN_8028d50c @ 8028d50c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s8 sda13_m7e10;
extern char D_804575A0[];
M2C_UNK fn_8015a908();
M2C_UNK fn_8015f5a8(char *);
M2C_UNK fn_8028f1e0(M2C_UNK, char *);

void fn_8028d50c(char *arg0) {
    fn_8015a908();
    fn_8028f1e0(((s32)D_804575A0), arg0);
    M2C_FIELD(arg0, s8 *, 0x39) = 0;
    sda13_m7e10 = 1;
    fn_8015f5a8(arg0 + 0x40);
    M2C_FIELD(arg0, s8 *, 0x3A) = 1;
}
