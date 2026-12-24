/* EntLoad_ACT_MURDER @ 8026b098  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026b098b {
    char p0[0x38];
    s32 x38;
    s32 x3c;
    char p40[0x30];
    s32 x70;
} S8026b098b;
typedef struct S8026b098 {
    char p0[0xc];
    char *xc;
} S8026b098;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__10D_80312e64Fi(void *, s32);
s32 EntityZone_add_entity(void *, void *);
void *Memory_Alloc(s32, void *, void *, s32, s32);
char *EntLoad_ACT_MURDER(S8026b098 *arg0, S8026b098b **arg1) {
    char *var_r31;
    S8026b098b *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(0x58, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__10D_80312e64Fi(var_r31, temp_r30->x70);
    }
    M2C_FIELD(var_r31, s32 *, 0x50) = (s32) temp_r30->x3c;
    EntityZone_add_entity((*(void **)((arg0->xc + (temp_r30->x38 * 4)))), var_r31);
    return (char *) var_r31;
}
