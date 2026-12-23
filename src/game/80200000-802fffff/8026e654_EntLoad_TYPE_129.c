/* EntLoad_TYPE_129 @ 8026e654  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026e654 {
    char p0[0x38];
    u32 x38;
    u32 x3c;
    s32 x40;
    s32 x44;
} S8026e654;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 __ct__11C1_8032bc2cFiii(s32, u32, s32, s32);
s32 fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8026e654(char *arg0, S8026e654 **arg1) {
    s32 var_r0;
    s32 var_r0_2;
    S8026e654 *temp_r31;

    temp_r31 = *arg1;
    if ((u32) temp_r31->x3c == 3U) {
     var_r0_2 = fn_80268b30(0x2C, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r0_2 != 0) {
     var_r0_2 = __ct__11C1_8032bc2cFiii(var_r0_2, temp_r31->x38, (s32) temp_r31->x3c, temp_r31->x44);
        }
     return var_r0_2;
    }
    var_r0 = fn_80268b30(0x2C, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r0 != 0) {
     var_r0 = __ct__11C1_8032bc2cFiii(var_r0, temp_r31->x38, (s32) temp_r31->x3c, temp_r31->x40);
    }
    return var_r0;
}
