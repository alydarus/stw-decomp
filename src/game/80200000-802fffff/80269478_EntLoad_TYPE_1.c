/* EntLoad_TYPE_1 @ 80269478  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool+postinc) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 fn_80171b14(s32);
M2C_UNK fn_801718cc(u32, s32, s32);
M2C_UNK fn_80171c1c(s32, s32, u32, u32, s32, s32);
s32 fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_80269478(char *arg0, char *arg1) {
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 var_r31;
    u32 temp_r5;
    u32 temp_r5_2;
    char *temp_r30;

    temp_r30 = M2C_FIELD(arg1, char **, 0);
    var_r31 = fn_80268b30(0x34, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
        var_r31 = fn_80171b14(var_r31);
    }
    fn_80171c1c(var_r31, M2C_FIELD(temp_r30, s32 *, 0x38), M2C_FIELD(temp_r30, u32 *, 0x3C), M2C_FIELD(temp_r30, u32 *, 0x40), M2C_FIELD(temp_r30, s32 *, 0x44), M2C_FIELD(arg0, u32 *, 0x3F4C) == M2C_FIELD(arg1, u32 *, 0xC));
    fn_801718cc(M2C_FIELD(arg1, u32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)++, var_r31);
    M2C_FIELD(arg1, s32 *, 0x14) = var_r31;
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x3F4C) == (u32) M2C_FIELD(arg1, u32 *, 0xC)) {
        (*(u32 *)((M2C_FIELD(arg1, s32 *, 0x1C) + (M2C_FIELD(temp_r30, s32 *, 0x38) * 4)))) = (u32) M2C_FIELD(temp_r30, u32 *, 0x40);
        (*(u32 *)((M2C_FIELD(arg1, s32 *, 0x2C) + (M2C_FIELD(temp_r30, s32 *, 0x38) * 4)))) = (u32) M2C_FIELD(temp_r30, u32 *, 0x3C);
    } else {
        temp_r4_2 = M2C_FIELD(arg1, s32 *, 0x24);
        temp_r3_2 = M2C_FIELD(temp_r30, s32 *, 0x38) * 4;
        temp_r5 = M2C_FIELD(temp_r30, u32 *, 0x40);
        if (temp_r5 > (u32) (*(u32 *)((temp_r4_2 + temp_r3_2)))) {
            (*(u32 *)((temp_r4_2 + temp_r3_2))) = temp_r5;
        }
        temp_r4_3 = M2C_FIELD(arg1, s32 *, 0x34);
        temp_r3_3 = M2C_FIELD(temp_r30, s32 *, 0x38) * 4;
        temp_r5_2 = M2C_FIELD(temp_r30, u32 *, 0x3C);
        if (temp_r5_2 > (u32) (*(u32 *)((temp_r4_3 + temp_r3_3)))) {
            (*(u32 *)((temp_r4_3 + temp_r3_3))) = temp_r5_2;
        }
    }
    return var_r31;
}
