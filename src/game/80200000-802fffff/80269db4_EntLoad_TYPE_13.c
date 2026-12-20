/* EntLoad_TYPE_13 @ 80269db4  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 fn_8002ecd4(s32, s32, s32);
s32 fn_8002fcf4(s32);
s32 fn_8002fdec(s32, s32, s32, s32, s32, s32);
s32 fn_80172114(s32, s32);
s32 fn_80268b30(s32, s32, s32, s32, s32);
s32 fn_80269db4(char *arg0, char **arg1) {
    s32 var_r31;
    char *temp_r30;

    temp_r30 = *arg1;
    var_r31 = fn_80268b30(0x90, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
        var_r31 = fn_8002fcf4(var_r31);
    }
    if ((u32) M2C_FIELD(temp_r30, u32 *, 8) < 2U) {
        fn_8002fdec(var_r31, M2C_FIELD(temp_r30, s32 *, 0x70), M2C_FIELD(temp_r30, s32 *, 0x74), M2C_FIELD(temp_r30, s32 *, 0x78), M2C_FIELD(temp_r30, s32 *, 0x7C), 1);
    } else {
        fn_8002fdec(var_r31, M2C_FIELD(temp_r30, s32 *, 0x70), M2C_FIELD(temp_r30, s32 *, 0x74), M2C_FIELD(temp_r30, s32 *, 0x78), M2C_FIELD(temp_r30, s32 *, 0x7C), M2C_FIELD(temp_r30, s32 *, 0x80));
    }
    M2C_FIELD(var_r31, s32 *, 0x50) = (s32) M2C_FIELD(temp_r30, s32 *, 0x3C);
    fn_80172114((*(s32 *)((M2C_FIELD(arg0, s32 *, 0xC) + (M2C_FIELD(temp_r30, s32 *, 0x38) * 4)))), var_r31);
    fn_8002ecd4(var_r31, (s32) (temp_r30 + 0x40), (s32) (temp_r30 + 0x58));
    return var_r31;
}
