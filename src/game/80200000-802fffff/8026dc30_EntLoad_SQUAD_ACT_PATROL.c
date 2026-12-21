/* EntLoad_SQUAD_ACT_PATROL @ 8026dc30  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 __ct__19ET_SQUAD_ACT_PATROLFiiii(s32, s32, s32, s32, s32);
s32 fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8026dc30(char *arg0, char **arg1) {
    s32 var_r0;
    char *temp_r31;

    temp_r31 = *arg1;
    var_r0 = fn_80268b30(0x68, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r0 != 0) {
        var_r0 = __ct__19ET_SQUAD_ACT_PATROLFiiii(var_r0, M2C_FIELD(temp_r31, s32 *, 0x84), M2C_FIELD(temp_r31, s32 *, 0x70), M2C_FIELD(temp_r31, s32 *, 0x74), M2C_FIELD(temp_r31, s32 *, 0x78));
    }
    return var_r0;
}
