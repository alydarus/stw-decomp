/* gc_character_display_new_8020e388 @ 8020e388  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo\000.sam\000failed to load %s\012\000gc_character_display.cpp\0000\0001\0002\0003\0004\000.tpl\000DATA\\CHR_MDLS\\low_lod_shadow";
extern char D_80339688[];

M2C_UNK fn_80084964(s32, char *);
char *fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32 *);

void fn_8020e388(char *arg0, s32 arg1) {
    s32 *temp_r9;
    s32 *var_r0;
    s32 temp_r8;
    char *temp_r3;

    fn_80084964(arg1, arg0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r9 = M2C_FIELD(arg0, s32 **, 0);
    temp_r8 = *temp_r9;
    *temp_r9 = temp_r8 + 1;
    temp_r3 = fn_80268b30(8, ((s32)D_80339688), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4, temp_r8, temp_r9);
    if (temp_r3 != NULL) {
        if (arg0 != NULL) {
            var_r0 = M2C_FIELD(arg0, s32 **, 0);
        } else {
            var_r0 = NULL;
        }
        M2C_FIELD(temp_r3, s32 **, 0) = var_r0;
        M2C_FIELD(temp_r3, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, char **, 8) = temp_r3;
}
