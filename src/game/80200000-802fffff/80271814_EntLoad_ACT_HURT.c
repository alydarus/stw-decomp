/* EntLoad_ACT_HURT @ 80271814  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80271814 {
    char p0[0x38];
    s32 x38;
    char p3c[0x34];
    s32 x70;
    s32 x74;
} S80271814;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__12Ent_ACT_HURTFv(void *);
M2C_UNK Ent_ACT_HURT_init(void *, s32, s32, s32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *fn_80271814(char *arg0, S80271814 **arg1) {
    void *var_r31;
    S80271814 *temp_r6;

    var_r31 = Memory_Alloc(0x20, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__12Ent_ACT_HURTFv(var_r31);
    }
    temp_r6 = *arg1;
    Ent_ACT_HURT_init(var_r31, temp_r6->x38, temp_r6->x70, temp_r6->x74);
    return var_r31;
}
