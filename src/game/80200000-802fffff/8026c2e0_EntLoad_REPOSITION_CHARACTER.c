/* EntLoad_REPOSITION_CHARACTER @ 8026c2e0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026c2e0b {
    char p0[0x38];
    s32 x38;
    s32 x3c;
    f32 x40;
} S8026c2e0b;
typedef struct S8026c2e0 {
    char p0[0xc];
    char *xc;
} S8026c2e0;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__24Ent_REPOSITION_CHARACTERFif(void *, s32, f32);
M2C_UNK EntityZone_add_entity(void *, void *);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *EntLoad_REPOSITION_CHARACTER(S8026c2e0 *arg0, S8026c2e0b **arg1) {
    void *var_r31;
    S8026c2e0b *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(0x60, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__24Ent_REPOSITION_CHARACTERFif(var_r31, temp_r30->x3c, temp_r30->x40);
    }
    EntityZone_add_entity((*(void **)((arg0->xc + (temp_r30->x38 * 4)))), var_r31);
    return var_r31;
}
