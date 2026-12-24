/* EntLoad_PROPERTY_CHANGE @ 8026aa48  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026aa48 {
    char p0[0x38];
    s32 x38;
} S8026aa48;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__19Ent_PROPERTY_CHANGEFv(void *);
M2C_UNK Ent_PROPERTY_CHANGE_init(void *, s32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *EntLoad_PROPERTY_CHANGE(char *arg0, S8026aa48 **arg1) {
    void *var_r31;
    S8026aa48 *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(0x18, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__19Ent_PROPERTY_CHANGEFv(var_r31);
    }
    Ent_PROPERTY_CHANGE_init(var_r31, temp_r30->x38);
    return var_r31;
}
