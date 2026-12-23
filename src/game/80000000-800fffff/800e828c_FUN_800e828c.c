/* FUN_800e828c @ 800e828c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7500;
extern char D_8038D3C8[];
extern char D_803A64DC[];
M2C_UNK fn_800d8450(s32);
M2C_UNK fn_800db564(M2C_UNK);
M2C_UNK fn_800ec1a8(M2C_UNK);

void fn_800e828c(void *unused) {
    fn_800db564(((s32)D_8038D3C8));
    fn_800ec1a8(((s32)D_803A64DC));
    fn_800d8450(sda13_m7500);
}
