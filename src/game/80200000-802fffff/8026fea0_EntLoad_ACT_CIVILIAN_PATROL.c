/* EntLoad_ACT_CIVILIAN_PATROL @ 8026fea0  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026fea0b {
    char p0[0x38];
    s32 x38;
    s32 x3c;
    char x40[0x18];
    char x58[0x18];
    s32 x70;
    s32 x74;
    s32 x78;
} S8026fea0b;
typedef struct S8026fea0 {
    char p0[0xc];
    char *xc;
} S8026fea0;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 fn_8002ecd4(void *, void *, void *);
void *__ct__23Ent_ACT_CIVILIAN_PATROLFv(void *);
s32 fn_80030554(void *, s32, s32, s32);
s32 EntityZone_add_entity(void *, void *);
void *Memory_Alloc(s32, void *, void *, s32, s32);
void *EntLoad_ACT_CIVILIAN_PATROL(S8026fea0 *arg0, S8026fea0b **arg1) {
    char *var_r31;
    S8026fea0b *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(0xC4, (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__23Ent_ACT_CIVILIAN_PATROLFv(var_r31);
    }
    fn_80030554(var_r31, temp_r30->x70, temp_r30->x78, temp_r30->x74);
    M2C_FIELD(var_r31, s32 *, 0x50) = (s32) temp_r30->x3c;
    EntityZone_add_entity((*(void **)((arg0->xc + (temp_r30->x38 * 4)))), var_r31);
    fn_8002ecd4(var_r31, (temp_r30->x40), (temp_r30->x58));
    return var_r31;
}
