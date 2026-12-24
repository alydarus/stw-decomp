/* EntLoad_ACT_CHANGE_ALLIANCE @ 8026b570  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026b570 {
    char p0[0x38];
    s32 x38;
    s32 x3c;
    s32 x40;
} S8026b570;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__23Ent_ACT_CHANGE_ALLIANCEFv(void *);
M2C_UNK Ent_ACT_CHANGE_ALLIANCE_init(void *, s32, u8, s32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *fn_8026b570(char *arg0, S8026b570 **arg1) {
    void *var_r31;
    S8026b570 *temp_r5;

    var_r31 = Memory_Alloc(0x20, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__23Ent_ACT_CHANGE_ALLIANCEFv(var_r31);
    }
    temp_r5 = *arg1;
    Ent_ACT_CHANGE_ALLIANCE_init(var_r31, temp_r5->x3c, (u8) temp_r5->x38, temp_r5->x40);
    return var_r31;
}
