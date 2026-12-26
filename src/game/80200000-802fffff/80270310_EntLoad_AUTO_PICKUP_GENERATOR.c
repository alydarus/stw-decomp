/* EntLoad_AUTO_PICKUP_GENERATOR @ 80270310  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
/* marker_count, drops, period: every period seconds 8017d1a4 triggers drops of the markers; pickup_kind: the argument of Pickup_IsSecretKind. */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef struct S80270310 {
    char p0[0x38];
    s32 drops;
    s32 marker_count;
    s32 period;
    s32 pickup_kind;
} S80270310;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern u8 sda13_m6ffc;
extern char D_8033e328[];

void *__ct__25Ent_AUTO_PICKUP_GENERATORFUiUcUii(void *, s32, s32, s32, s32);
u8 Pickup_IsSecretKind(s32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *EntLoad_AUTO_PICKUP_GENERATOR(char *arg0, S80270310 **arg1) {
    void *var_r31;
    S80270310 *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(sizeof(Ent_AUTO_PICKUP_GENERATOR), (D_8033e328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__25Ent_AUTO_PICKUP_GENERATORFUiUcUii(var_r31, temp_r30->marker_count, temp_r30->drops, temp_r30->period, temp_r30->pickup_kind);
    }
    if (Pickup_IsSecretKind(temp_r30->pickup_kind) != 0) {
     sda13_m6ffc = (u8) (sda13_m6ffc + 1);
    }
    return var_r31;
}
