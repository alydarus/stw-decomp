/* EntLoad_ACT_CHANGE_ALLIANCE @ 8026b570  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026b570 {
    char p0[0x38];
    s32 x38;
    s32 x3c;
    s32 x40;
} S8026b570;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 __ct__10C_8033a668Fv(s32);
M2C_UNK fn_802289cc(s32, s32, u8, s32);
s32 fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8026b570(char *arg0, S8026b570 **arg1) {
    s32 var_r31;
    S8026b570 *temp_r5;

    var_r31 = fn_80268b30(0x20, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__10C_8033a668Fv(var_r31);
    }
    temp_r5 = *arg1;
    fn_802289cc(var_r31, temp_r5->x3c, (u8) temp_r5->x38, temp_r5->x40);
    return var_r31;
}
