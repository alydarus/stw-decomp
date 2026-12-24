/* EntLoad_ACT_TOGGLE_VIP @ 80270b54  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80270b54 {
    char p0[0x38];
    s32 x38;
    s32 x3c;
} S80270b54;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__18Ent_ACT_TOGGLE_VIPFv(void *);
M2C_UNK Ent_ACT_TOGGLE_VIP_init(void *, s32, s32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *fn_80270b54(char *arg0, S80270b54 **arg1) {
    void *var_r31;
    S80270b54 *temp_r5;

    var_r31 = Memory_Alloc(0x1C, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__18Ent_ACT_TOGGLE_VIPFv(var_r31);
    }
    temp_r5 = *arg1;
    Ent_ACT_TOGGLE_VIP_init(var_r31, temp_r5->x38, temp_r5->x3c);
    return var_r31;
}
