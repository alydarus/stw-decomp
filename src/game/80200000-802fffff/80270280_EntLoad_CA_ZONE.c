/* EntLoad_CA_ZONE @ 80270280  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80270280b {
    char p0[0x38];
    s32 x38;
    char p3c[0x4];
    s32 x40;
    s32 x44;
    f32 x48;
    s32 x4c;
} S80270280b;
typedef struct S80270280 {
    char p0[0x38];
    s32 x38;
} S80270280;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__11Ent_CA_ZONEFv(void *);
M2C_UNK TriggerArea_set_x3c_x40(void *, s32, s32);
M2C_UNK Ent_CA_ZONE_init(void *, s32, s32, f32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *EntLoad_CA_ZONE(S80270280 *arg0, S80270280b **arg1) {
    void *var_r31;
    S80270280b *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(0x50, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__11Ent_CA_ZONEFv(var_r31);
    }
    Ent_CA_ZONE_init(var_r31, temp_r30->x4c, temp_r30->x44, temp_r30->x48);
    TriggerArea_set_x3c_x40(var_r31, temp_r30->x38, arg0->x38 + temp_r30->x40);
    return var_r31;
}
