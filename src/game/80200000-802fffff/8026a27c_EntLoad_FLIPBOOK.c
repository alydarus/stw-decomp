/* EntLoad_FLIPBOOK @ 8026a27c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026a27c {
    char p0[0x38];
    s32 x38;
    s32 x3c;
    s32 x40;
} S8026a27c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_80359CE0[];
extern char D_8033E328[];

void *__ct__12Ent_FLIPBOOKFv(void *);
M2C_UNK Ent_FLIPBOOK_init(void *, char *, s32, s32);
void *Memory_Alloc(u32 size, char *pool, const char *file, int line, u32 align);

void *EntLoad_FLIPBOOK(char *arg0, S8026a27c **arg1) {
    void *var_r31;
    S8026a27c *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(0x18, D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__12Ent_FLIPBOOKFv(var_r31);
    }
    Ent_FLIPBOOK_init(var_r31, (*(char **)(D_80359CE0 + 368)) + (temp_r30->x38 * 0x68), temp_r30->x40, temp_r30->x3c == 1);
    return var_r31;
}
