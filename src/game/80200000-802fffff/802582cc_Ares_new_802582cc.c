/* Ares_new_802582cc @ 802582cc  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT";
extern void * sda13_m62a8;
extern char D_8033DD40[];

char *fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void fn_802582cc(void) {
    char *temp_r3;

    temp_r3 = fn_80268b30(0x100, ((s32)D_8033DD40), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0xC8) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xD4) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xCC) = 0;
    }
    sda13_m62a8 = temp_r3;
}
