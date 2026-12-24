/* EntLoad_ACT_USE @ 8026a618  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026a618b {
    char p0[0x38];
    s32 x38;
    char p3c[0x4];
    char x40[0x18];
    char x58[0x18];
    s32 x70;
} S8026a618b;
typedef struct S8026a618 {
    char p0[0xc];
    char *xc;
} S8026a618;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__10D_80313778Fv(void *);
M2C_UNK fn_8002ecd4(void *, char *, char *);
M2C_UNK Ent_ACT_USE_init(void *, s32);
M2C_UNK EntityZone_add_entity(void *, void *);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *fn_8026a618(S8026a618 *arg0, S8026a618b **arg1) {
    void *var_r31;
    S8026a618b *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(0x60, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__10D_80313778Fv(var_r31);
    }
    Ent_ACT_USE_init(var_r31, temp_r30->x70);
    EntityZone_add_entity((*(void **)((arg0->xc + (temp_r30->x38 * 4)))), var_r31);
    fn_8002ecd4(var_r31, temp_r30->x40, temp_r30->x58);
    return var_r31;
}
