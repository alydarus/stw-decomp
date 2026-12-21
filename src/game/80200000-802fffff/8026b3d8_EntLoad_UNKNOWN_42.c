/* EntLoad_UNKNOWN_42 @ 8026b3d8  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* GC 8026b3d8 calls 80034d20 (__ct__14Ent_ACT_PURSUEFii). See the type switch at 80067ad0. */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 __ct__14Ent_ACT_PURSUEFii(s32, s32, s32);
M2C_UNK fn_8002ecd4(s32, char *, char *);
M2C_UNK fn_80172114(s32, s32);
s32 fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8026b3d8(char *arg0, char **arg1) {
    s32 var_r31;
    char *temp_r30;

    temp_r30 = *arg1;
    var_r31 = fn_80268b30(0x98, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
        var_r31 = __ct__14Ent_ACT_PURSUEFii(var_r31, M2C_FIELD(temp_r30, s32 *, 0x70), M2C_FIELD(temp_r30, s32 *, 0x74));
    }
    fn_80172114((*(s32 *)((M2C_FIELD(arg0, s32 *, 0xC) + (M2C_FIELD(temp_r30, s32 *, 0x38) * 4)))), var_r31);
    fn_8002ecd4(var_r31, temp_r30 + 0x40, temp_r30 + 0x58);
    return var_r31;
}
