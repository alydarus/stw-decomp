/* EntLoad_ACT_HYDRA_HEAD @ 8026d004  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026d004b {
    char p0[0x38];
    s32 x38;
    u32 x3c;
    u32 x40;
} S8026d004b;
typedef struct S8026d004 {
    char p0[0xc];
    char *xc;
} S8026d004;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern void *sda13_m6ee8;
extern char D_8033E328[];

extern char D_80323BE8[];
s32 __ct__14CharacterOrderFii(void *, s32, s32);
void *__ct__10HydraHeadsFv(void *);
s32 Reset__10HydraHeadsFv(void *);
void *Ent_ACT_HYDRA_HEAD_ctor(void *);
void *__ct__15HydraHeadEntityFv(void *);
s32 EntityZone_add_entity(void *, void *);
void *Memory_Alloc(s32, void *, void *, s32, s32);
void *EntLoad_ACT_HYDRA_HEAD(S8026d004 *arg0, S8026d004b **arg1) {
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    char *var_r29;
    S8026d004b *temp_r31;

    temp_r31 = *arg1;
    if ((u32) sda13_m6ee8 == 0U) {
     var_r0 = Memory_Alloc(0x358, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r0 != 0) {
     var_r0 = __ct__10HydraHeadsFv(var_r0);
        }
     sda13_m6ee8 = var_r0;
     Reset__10HydraHeadsFv(var_r0);
    }
    if ((u32) temp_r31->x3c != 0U) {
     var_r0_2 = Memory_Alloc(0x3EC, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r0_2 != 0) {
     var_r0_2 = __ct__15HydraHeadEntityFv(var_r0_2);
        }
     var_r29 = var_r0_2;
    } else if ((u32) temp_r31->x40 != 0U) {
     var_r29 = Memory_Alloc(0x6C, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r29 != 0) {
     __ct__14CharacterOrderFii(var_r29, 0x3A, 0);
            M2C_FIELD(var_r29, s32 *, 0) = ((s32)D_80323BE8);
            M2C_FIELD(var_r29, s8 *, 0x69) = 0;
        }
    } else {
     var_r0_3 = Memory_Alloc(0x3DC, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
     if (var_r0_3 != 0) {
     var_r0_3 = Ent_ACT_HYDRA_HEAD_ctor(var_r0_3);
        }
     var_r29 = var_r0_3;
    }
    EntityZone_add_entity((*(void **)((arg0->xc + (temp_r31->x38 * 4)))), var_r29);
    return var_r29;
}
