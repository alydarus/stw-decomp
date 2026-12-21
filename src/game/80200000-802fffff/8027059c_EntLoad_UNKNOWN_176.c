/* EntLoad_UNKNOWN_176 @ 8027059c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80270608 calls 801e81f4. Use the constructor symbol __ct__12LadonManagerFv emitted by MWCC. */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern u32 sda13_m6800;
extern char D_8033E328[];

s32 __ct__12LadonManagerFv(s32);
s32 fn_801e9290(s32, s32, s32, s32, s32);
s32 fn_80268b30(s32, s32, s32, s32, s32);
s32 fn_8027059c(char *arg0, char *arg1) {
    s32 var_r31;
    u32 temp_r3;
    char *temp_r30;

    temp_r3 = sda13_m6800;
    temp_r30 = M2C_FIELD(arg1, char **, 0);
    if (temp_r3 != 0U) {
        fn_801e9290((s32) temp_r3, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(temp_r30, s32 *, 0x28), M2C_FIELD(temp_r30, s32 *, 0x38), M2C_FIELD(temp_r30, s32 *, 0x3C));
        return 0;
    }
    var_r31 = fn_80268b30(0xBAC, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
        var_r31 = __ct__12LadonManagerFv(var_r31);
    }
    fn_801e9290(var_r31, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(temp_r30, s32 *, 0x28), M2C_FIELD(temp_r30, s32 *, 0x38), M2C_FIELD(temp_r30, s32 *, 0x3C));
    return var_r31;
}
