/* EntLoad_UNKNOWN_65 @ 8026c108  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool+bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

extern char D_80314708[];
extern char D_80316CF0[];
extern char D_8031B984[];
char *fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

char *fn_8026c108(void *loader, void *context) {
    char *temp_r3;

    temp_r3 = fn_80268b30(0x14, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0) = ((s32)D_80314708);
        M2C_FIELD(temp_r3, s32 *, 0) = ((s32)D_80316CF0);
        M2C_FIELD(temp_r3, s16 *, 4) = 0;
        M2C_FIELD(temp_r3, s16 *, 6) = 0;
        M2C_FIELD(temp_r3, s32 *, 8) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r3, s16 *, 0x10) = 0;
        ((BF8 *)((char *)(temp_r3) + 0x12))->b0 = 1;
        ((BF8 *)((char *)(temp_r3) + 0x12))->b1 = 1;
        M2C_FIELD(temp_r3, s32 *, 0) = ((s32)D_8031B984);
    }
    return temp_r3;
}
