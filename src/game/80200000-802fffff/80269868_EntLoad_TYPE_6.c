/* EntLoad_TYPE_6 @ 80269868  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80269868a {
    char p0[0x3f4c];
    u32 x3f4c;
} S80269868a;
typedef struct S80269868b {
    void *x0;
    char p4[0x8];
    s32 xc;
    s32 x10;
} S80269868b;
typedef struct S80269868c {
    char p0[0x38];
    s32 x38;
} S80269868c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

u32 __ct__11C1_80171784Fv(s32);
M2C_UNK fn_80171890(u32, s32, s32);
s32 fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

u32 fn_80269868(S80269868a *arg0, S80269868b *arg1) {
    s32 var_r31;
    S80269868c *temp_r30;

    temp_r30 = arg1->x0;
    var_r31 = fn_80268b30(0x2C, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
        var_r31 = __ct__11C1_80171784Fv(var_r31);
    }
    fn_80171890((u32) var_r31, temp_r30->x38, arg0->x3f4c == 0U);
    arg1->xc = var_r31;
    arg1->x10 = 0;
    if ((u32) arg0->x3f4c == 0U) {
        arg0->x3f4c = (u32) var_r31;
    }
    return (u32) var_r31;
}
