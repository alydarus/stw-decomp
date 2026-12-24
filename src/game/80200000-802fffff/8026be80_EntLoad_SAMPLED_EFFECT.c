/* EntLoad_SAMPLED_EFFECT @ 8026be80  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026be80 {
    char p0[0x38];
    char *x38;
    char *x3c;
} S8026be80;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__18Ent_SAMPLED_EFFECTFv(void *);
void Ent_SAMPLED_EFFECT_Setup(void *, void *, void *, s32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *fn_8026be80(S8026be80 *arg0, char **arg1) {
    void *var_r31;
    char *temp_r7;

    var_r31 = Memory_Alloc(0x3C, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
        var_r31 = __ct__18Ent_SAMPLED_EFFECTFv(var_r31);
    }
    temp_r7 = *arg1;
    Ent_SAMPLED_EFFECT_Setup(var_r31, arg0->x3c + M2C_FIELD(temp_r7, s32 *, 0x3C), arg0->x38 + M2C_FIELD(temp_r7, s32 *, 0x44), M2C_FIELD(temp_r7, s32 *, 0x48));
    return var_r31;
}
