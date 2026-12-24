/* EntLoad_LADON_MARKER @ 8027059c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8027059ca {
    void *x0;
    char p4[0x4];
    s32 x8;
} S8027059ca;
typedef struct S8027059cb {
    char p0[0x28];
    s32 x28;
    char p2c[0xc];
    s32 x38;
    s32 x3c;
} S8027059cb;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern void *sda13_m6800;
extern char D_8033E328[];

void *__ct__12LadonManagerFv(void *);
s32 LadonManager_add_marker(void *, s32, s32, s32, s32);
void *Memory_Alloc(s32, void *, void *, s32, s32);
void *EntLoad_LADON_MARKER(char *arg0, S8027059ca *arg1) {
    void *var_r31;
    void *temp_r3;
    S8027059cb *temp_r30;

    temp_r3 = sda13_m6800;
    temp_r30 = arg1->x0;
    if (temp_r3 != 0U) {
        LadonManager_add_marker(temp_r3, arg1->x8, temp_r30->x28, temp_r30->x38, temp_r30->x3c);
        return 0;
    }
    var_r31 = Memory_Alloc(0xBAC, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
        var_r31 = __ct__12LadonManagerFv(var_r31);
    }
    LadonManager_add_marker(var_r31, arg1->x8, temp_r30->x28, temp_r30->x38, temp_r30->x3c);
    return var_r31;
}
