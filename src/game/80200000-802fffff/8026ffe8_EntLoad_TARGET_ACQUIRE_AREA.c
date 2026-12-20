/* EntLoad_TARGET_ACQUIRE_AREA @ 8026ffe8  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 fn_80268b30(s32, s32, s32, s32, s32);
s32 fn_80272b18(s32, s32, u8, u8, s32, s32, s32);
s32 fn_8026ffe8(char *arg0, char *arg1) {
    s32 var_r0;
    char *temp_r31;

    temp_r31 = M2C_FIELD(arg1, char **, 0);
    var_r0 = fn_80268b30(0x98, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r0 != 0) {
        var_r0 = fn_80272b18(var_r0, M2C_FIELD(arg1, s32 *, 0xA0), (u8) (M2C_FIELD(temp_r31, s32 *, 0x48) != 0), (u8) (M2C_FIELD(temp_r31, s32 *, 0x4C) != 0), M2C_FIELD(temp_r31, s32 *, 0x58), M2C_FIELD(temp_r31, s32 *, 0x50), M2C_FIELD(temp_r31, s32 *, 0x54));
    }
    return var_r0;
}
