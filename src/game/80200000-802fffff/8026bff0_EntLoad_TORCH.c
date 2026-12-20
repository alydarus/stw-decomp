/* EntLoad_TORCH @ 8026bff0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

char *fn_80235050();
M2C_UNK fn_802351a4(char *, s32, s32, s32);
char *fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

char *fn_8026bff0(char *arg0, char *arg1) {
    s32 temp_r5;
    char *temp_r6;
    char *var_r31;

    var_r31 = fn_80268b30(0x44, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != NULL) {
        var_r31 = fn_80235050();
    }
    temp_r6 = M2C_FIELD(arg1, char **, 0);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x38);
    fn_802351a4(var_r31, temp_r5 + M2C_FIELD(temp_r6, s32 *, 0x3C), temp_r5 + M2C_FIELD(temp_r6, s32 *, 0x44), M2C_FIELD(temp_r6, s32 *, 0x48));
    M2C_FIELD(arg1, s32 *, 0x64) = (s32) (M2C_FIELD(arg1, s32 *, 0x64) + M2C_FIELD(var_r31, s32 *, 0x40));
    return var_r31;
}
