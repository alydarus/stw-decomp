/* EntLoad_ACT_GUARD @ 8026c3f4  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026c3f4b {
    char p0[0x38];
    s32 x38;
    s32 x3c;
    char x40[0x18];
    char x58[0x18];
    s32 x70;
    s32 x74;
    s32 x78;
    s32 x7c;
} S8026c3f4b;
typedef struct S8026c3f4 {
    char p0[0xc];
    char *xc;
} S8026c3f4;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 fn_8002ecd4(void *, void *, void *);
s32 EntityZone_add_entity(void *, void *);
void *Ent_ACT_GUARD_ctor(void *);
s32 Ent_ACT_GUARD_init(void *, s32, s32, s32, s32, s32, s32);
void *Memory_Alloc(s32, void *, void *, s32, s32);
void *fn_8026c3f4(S8026c3f4 *arg0, S8026c3f4b **arg1) {
    s32 temp_r0;
    s32 temp_r5;
    char *var_r30;
    S8026c3f4b *temp_r29;

    var_r30 = Memory_Alloc(0x80, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r30 != 0) {
     var_r30 = Ent_ACT_GUARD_ctor(var_r30);
    }
    temp_r29 = *arg1;
    temp_r5 = temp_r29->x74;
    temp_r0 = temp_r29->x78;
    Ent_ACT_GUARD_init(var_r30, temp_r29->x70, temp_r5 == 1, temp_r5 == 0, temp_r0 == 1, temp_r0 == 0, temp_r29->x7c);
    M2C_FIELD(var_r30, s32 *, 0x50) = (s32) temp_r29->x3c;
    EntityZone_add_entity((*(void **)((arg0->xc + (temp_r29->x38 * 4)))), var_r30);
    fn_8002ecd4(var_r30, (temp_r29->x40), (temp_r29->x58));
    return var_r30;
}
