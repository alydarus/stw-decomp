/* EntLoad_EXPERIENCE @ 8026f548  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026f548 {
    char p0[0x38];
    s32 x38;
    s32 x3c;
} S8026f548;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *Memory_Alloc(s32, void *, void *, s32, s32);
void *__ct__10D_803402a0FUiSc(void *, s32, s8);
void *EntLoad_EXPERIENCE(char *arg0, S8026f548 **arg1) {
    void *var_r0;
    S8026f548 *temp_r31;

    temp_r31 = *arg1;
    var_r0 = Memory_Alloc(0x20, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r0 != 0) {
     var_r0 = __ct__10D_803402a0FUiSc(var_r0, temp_r31->x38, (s8) temp_r31->x3c);
    }
    return var_r0;
}
