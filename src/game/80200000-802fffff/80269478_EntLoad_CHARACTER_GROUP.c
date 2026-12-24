/* EntLoad_CHARACTER_GROUP @ 80269478  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool+postinc) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80269478a {
    char p0[0x3f4c];
    void *x3f4c;
} S80269478a;
typedef struct S80269478b {
    void *x0;
    char p4[0x8];
    void *xc;
    s32 x10;
    void *x14;
    s32 x18;
    char *x1c;
    char p20[0x4];
    s32 x24;
    char p28[0x4];
    char *x2c;
    char p30[0x4];
    s32 x34;
} S80269478b;
typedef struct S80269478c {
    char p0[0x38];
    s32 x38;
    u32 x3c;
    u32 x40;
    s32 x44;
} S80269478c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__19Ent_CHARACTER_GROUPFv(void *);
M2C_UNK Ent_CHARACTER_ZONE_set_member(void *, s32, void *);
M2C_UNK init__19Ent_CHARACTER_GROUPFiiUiiUc(void *, s32, u32, u32, s32, s32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *EntLoad_CHARACTER_GROUP(S80269478a *arg0, S80269478b *arg1) {
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    void *var_r31;
    u32 temp_r5;
    u32 temp_r5_2;
    S80269478c *temp_r30;

    temp_r30 = arg1->x0;
    var_r31 = Memory_Alloc(0x34, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
        var_r31 = __ct__19Ent_CHARACTER_GROUPFv(var_r31);
    }
    init__19Ent_CHARACTER_GROUPFiiUiiUc(var_r31, temp_r30->x38, temp_r30->x3c, temp_r30->x40, temp_r30->x44, arg0->x3f4c == arg1->xc);
    Ent_CHARACTER_ZONE_set_member(arg1->xc, arg1->x10++, var_r31);
    arg1->x14 = var_r31;
    arg1->x18 = 0;
    if (arg0->x3f4c == arg1->xc) {
        (*(u32 *)((arg1->x1c + (temp_r30->x38 * 4)))) = temp_r30->x40;
        (*(u32 *)((arg1->x2c + (temp_r30->x38 * 4)))) = temp_r30->x3c;
    } else {
        temp_r4_2 = arg1->x24;
        temp_r3_2 = temp_r30->x38 * 4;
        temp_r5 = temp_r30->x40;
        if (temp_r5 > (u32) (*(u32 *)((temp_r4_2 + temp_r3_2)))) {
            (*(u32 *)((temp_r4_2 + temp_r3_2))) = temp_r5;
        }
        temp_r4_3 = arg1->x34;
        temp_r3_3 = temp_r30->x38 * 4;
        temp_r5_2 = temp_r30->x3c;
        if (temp_r5_2 > (u32) (*(u32 *)((temp_r4_3 + temp_r3_3)))) {
            (*(u32 *)((temp_r4_3 + temp_r3_3))) = temp_r5_2;
        }
    }
    return var_r31;
}
