/* FUN_8028d47c @ 8028d47c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s8 sda13_m7e10;
extern char D_804575A0[];
extern char D_80360434[];
extern char D_8035B330[];
s32 fn_80066f40(M2C_UNK, char *, s32);
M2C_UNK fn_80066840(char *);
M2C_UNK fn_8015f5a8(char *);
M2C_UNK fn_8028f0ac(M2C_UNK, char *);

void fn_8028d47c(char *arg0) {
    char *temp_r4;

    fn_8028f0ac(((s32)D_804575A0), arg0);
    M2C_FIELD(arg0, s8 *, 0x39) = 1;
    fn_80066840(arg0);
    sda13_m7e10 = 0;
    fn_8015f5a8(arg0 + 0x3C);
    M2C_FIELD(arg0, s8 *, 0x3A) = 1;
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) ((1.5f) + *(f32 *)D_80360434);
    temp_r4 = M2C_FIELD(arg0, char **, 0x28);
    if (temp_r4 != NULL) {
        fn_80066f40(((s32)D_8035B330), temp_r4, (s32) arg0);
    }
}
