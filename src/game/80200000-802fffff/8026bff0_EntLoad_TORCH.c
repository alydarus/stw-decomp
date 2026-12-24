/* EntLoad_TORCH @ 8026bff0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026bff0a {
    char p0[0x38];
    char *x38;
} S8026bff0a;
typedef struct S8026bff0b {
    void *x0;
    char p4[0x60];
    s32 x64;
} S8026bff0b;
typedef struct S8026bff0c {
    char p0[0x3c];
    s32 x3c;
    char p40[0x4];
    s32 x44;
    s32 x48;
} S8026bff0c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

char *__ct__9Ent_TORCHFv(char *);
M2C_UNK Ent_TORCH_Setup(char *, char *, char *, s32);
char *Memory_Alloc(M2C_UNK, char *, const char *, M2C_UNK, M2C_UNK);

char *fn_8026bff0(S8026bff0a *arg0, S8026bff0b *arg1) {
    char *temp_r5;
    S8026bff0c *temp_r6;
    char *var_r31;

    var_r31 = Memory_Alloc(0x44, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != NULL) {
        var_r31 = __ct__9Ent_TORCHFv(var_r31);
    }
    temp_r6 = arg1->x0;
    temp_r5 = arg0->x38;
    Ent_TORCH_Setup(var_r31, temp_r5 + temp_r6->x3c, temp_r5 + temp_r6->x44, temp_r6->x48);
    arg1->x64 = (s32) (arg1->x64 + M2C_FIELD(var_r31, s32 *, 0x40));
    return var_r31;
}
