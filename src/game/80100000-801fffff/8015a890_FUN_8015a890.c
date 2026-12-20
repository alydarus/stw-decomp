/* FUN_8015a890 @ 8015a890  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s8 sda13_m6dbb;
extern f32 sda13_m6cf0;
extern f32 sda13_m6cec;
extern f32 sda13_m6ce8;
extern char D_8044AB24[];
extern char D_803A92A4[];
M2C_UNK fn_80263f98(char *, M2C_UNK);

void fn_8015a890(void) {
    f32 temp_f31;

    sda13_m6dbb = 1;
    temp_f31 = (*(f32 *)(D_8044AB24 + 36));
    sda13_m6cf0 = (f32) (*(f32 *)(D_8044AB24 + 12));
    (*(f32 *)(D_8044AB24 + 12)) = temp_f31;
    fn_80263f98((char *)D_8044AB24 + 8, ((s32)D_8044AB24));
    (*(f32 *)(D_803A92A4 + 4)) = temp_f31;
    sda13_m6cec = (f32) (*(f32 *)(D_8044AB24 + 20));
    sda13_m6ce8 = (f32) (*(f32 *)(D_8044AB24 + 28));
}
