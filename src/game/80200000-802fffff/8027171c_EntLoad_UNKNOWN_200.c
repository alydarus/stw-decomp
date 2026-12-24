/* EntLoad_UNKNOWN_200 @ 8027171c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8027171c {
    char p0[0x44];
    s32 x44;
    s32 x48;
    s32 x4c;
    s32 x50;
} S8027171c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern u32 sda13_m6ee8;
extern char D_8033E328[];

u32 __ct__10D_8014904cFv(s32);
M2C_UNK init__10D_8014904cFv(u32);
void fn_80149a50(u32, s32, s32, s32, s32);
s32 fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8027171c(char *arg0, S8027171c **arg1) {
    s32 var_r0;
    S8027171c *temp_r31;

    temp_r31 = *arg1;
    if ((u32) sda13_m6ee8 == 0) {
     var_r0 = fn_80268b30(0x358, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r0 != 0) {
     var_r0 = __ct__10D_8014904cFv(var_r0);
        }
     sda13_m6ee8 = (u32) var_r0;
     init__10D_8014904cFv((u32) var_r0);
    }
    fn_80149a50(sda13_m6ee8, temp_r31->x44, temp_r31->x48, temp_r31->x4c, temp_r31->x50);
    return 0;
}
