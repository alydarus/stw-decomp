/* EntLoad_ACTIVITY_FORWARDER @ 8026f92c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026f92c {
    char p0[0x48];
    s32 x48;
} S8026f92c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__22Ent_ACTIVITY_FORWARDERFv(void *);
void *Memory_Alloc(s32, void *, void *, s32, s32);
char *EntLoad_ACTIVITY_FORWARDER(char *arg0, S8026f92c **arg1) {
    char *var_r4;
    S8026f92c *temp_r31;

    temp_r31 = *arg1;
    var_r4 = Memory_Alloc(0x18, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r4 != 0) {
     var_r4 = __ct__22Ent_ACTIVITY_FORWARDERFv(var_r4);
    }
    M2C_FIELD(var_r4, s32 *, 0x14) = (s32) temp_r31->x48;
    return (char *) var_r4;
}
