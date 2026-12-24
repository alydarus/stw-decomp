/* EntLoad_SQUAD_ACT_ATTACK @ 8026dacc  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef struct S8026dacc {
    char p0[0x70];
    s32 x70;
    s32 x74;
    s32 x78;
    char p7c[0x8];
    s32 x84;
} S8026dacc;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *fn_801705dc(void *, s32, s32, s32, s32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *fn_8026dacc(char *arg0, S8026dacc **arg1) {
    void *var_r0;
    S8026dacc *temp_r31;

    temp_r31 = *arg1;
    var_r0 = Memory_Alloc(sizeof(Ent_SQUAD_ACT_ATTACK), (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r0 != 0) {
     var_r0 = fn_801705dc(var_r0, temp_r31->x84, temp_r31->x74, temp_r31->x78, temp_r31->x70);
    }
    return var_r0;
}
