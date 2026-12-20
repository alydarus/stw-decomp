/* EntLoad_PF_LINKER @ 8026fc34  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 fn_80177624(s32);
s32 fn_80268b30(s32, s32, s32, s32, s32);
char *fn_8026fc34(char *arg0, char *arg1) {
    s32 var_r4;
    char *temp_r31;

    temp_r31 = M2C_FIELD(arg1, char **, 0);
    var_r4 = fn_80268b30(0x20, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r4 != 0) {
        var_r4 = fn_80177624(var_r4);
    }
    M2C_FIELD(var_r4, s32 *, 0x14) = (s32) M2C_FIELD(temp_r31, s32 *, 0x38);
    M2C_FIELD(arg1, s32 *, 0x44) = (s32) (M2C_FIELD(arg1, s32 *, 0x44) + 1);
    return (char *) var_r4;
}
