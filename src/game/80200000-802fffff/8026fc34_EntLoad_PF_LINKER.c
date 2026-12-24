/* EntLoad_PF_LINKER @ 8026fc34  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026fc34a {
    void *x0;
    char p4[0x40];
    s32 x44;
} S8026fc34a;
typedef struct S8026fc34b {
    char p0[0x38];
    s32 x38;
} S8026fc34b;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__13Ent_PF_LINKERFv(void *);
void *Memory_Alloc(s32, void *, void *, s32, s32);
char *fn_8026fc34(char *arg0, S8026fc34a *arg1) {
    char *var_r4;
    S8026fc34b *temp_r31;

    temp_r31 = arg1->x0;
    var_r4 = Memory_Alloc(0x20, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r4 != 0) {
        var_r4 = __ct__13Ent_PF_LINKERFv(var_r4);
    }
    M2C_FIELD(var_r4, s32 *, 0x14) = (s32) temp_r31->x38;
    arg1->x44 = (s32) (arg1->x44 + 1);
    return (char *) var_r4;
}
