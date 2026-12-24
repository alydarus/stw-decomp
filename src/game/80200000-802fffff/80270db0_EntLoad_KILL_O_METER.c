/* EntLoad_KILL_O_METER @ 80270db0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80270db0 {
    char p0[0x38];
    s32 x38;
    s32 x3c;
    s32 x40;
} S80270db0;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__16Ent_KILL_O_METERFcic(void *, u8, s32, s32);
void *Memory_Alloc(s32, void *, void *, s32, s32);
void *EntLoad_KILL_O_METER(char *arg0, S80270db0 **arg1) {
    void *var_r0;
    u8 temp_r31;
    S80270db0 *temp_r30;

    temp_r30 = *arg1;
    temp_r31 = temp_r30->x40 != 0;
    var_r0 = Memory_Alloc(0x1C, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r0 != 0) {
     var_r0 = __ct__16Ent_KILL_O_METERFcic(var_r0, (u8) temp_r30->x3c, temp_r30->x38, temp_r31 == 0);
    }
    return var_r0;
}
