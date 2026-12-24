/* EntLoad_UNKNOWN_94 @ 8026d004  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026d004b {
    char p0[0x38];
    s32 x38;
    u32 x3c;
    u32 x40;
} S8026d004b;
typedef struct S8026d004 {
    char p0[0xc];
    s32 xc;
} S8026d004;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern u32 sda13_m6ee8;
extern char D_8033E328[];

extern char D_80323BE8[];
s32 __ct__14Order_803145bcFii(s32, s32, s32);
s32 __ct__10D_8014904cFv(s32);
s32 init__10D_8014904cFv(s32);
s32 fn_8014c6bc(s32);
s32 __ct__11D2_80323a9cFv(s32);
s32 EntityZone_add_entity(s32, s32);
s32 fn_80268b30(s32, s32, s32, s32, s32);
s32 fn_8026d004(S8026d004 *arg0, S8026d004b **arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r29;
    S8026d004b *temp_r31;

    temp_r31 = *arg1;
    if ((u32) sda13_m6ee8 == 0U) {
     var_r0 = fn_80268b30(0x358, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r0 != 0) {
     var_r0 = __ct__10D_8014904cFv(var_r0);
        }
     sda13_m6ee8 = (u32) var_r0;
     init__10D_8014904cFv(var_r0);
    }
    if ((u32) temp_r31->x3c != 0U) {
     var_r0_2 = fn_80268b30(0x3EC, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r0_2 != 0) {
     var_r0_2 = __ct__11D2_80323a9cFv(var_r0_2);
        }
     var_r29 = var_r0_2;
    } else if ((u32) temp_r31->x40 != 0U) {
     var_r29 = fn_80268b30(0x6C, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r29 != 0) {
     __ct__14Order_803145bcFii(var_r29, 0x3A, 0);
            M2C_FIELD(var_r29, s32 *, 0) = ((s32)D_80323BE8);
            M2C_FIELD(var_r29, s8 *, 0x69) = 0;
        }
    } else {
     var_r0_3 = fn_80268b30(0x3DC, ((s32)D_8033E328), ((s32)"GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r0_3 != 0) {
     var_r0_3 = fn_8014c6bc(var_r0_3);
        }
     var_r29 = var_r0_3;
    }
    EntityZone_add_entity((*(s32 *)((arg0->xc + (temp_r31->x38 * 4)))), var_r29);
    return var_r29;
}
