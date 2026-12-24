/* EntLoad_ACTIVITY_SPAWN_ZOMBIE @ 8027048c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8027048c {
    char p0[0xc];
    char *xc;
} S8027048c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

s32 fn_8002ecd4(void *, s32, s32);
void *__ct__10D_803130fcFv(void *);
s32 EntityZone_add_entity(s32, void *);
void *Memory_Alloc(u32 size, char *pool, const char *file, int line, u32 align);
char *EntLoad_ACTIVITY_SPAWN_ZOMBIE(S8027048c *arg0, char **arg1) {
    char *var_r31;
    char *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(0x5C, D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (var_r31 != 0) {
        var_r31 = __ct__10D_803130fcFv(var_r31);
    }
    M2C_FIELD(var_r31, s32 *, 0x50) = (s32) M2C_FIELD(temp_r30, s32 *, 0x3C);
    EntityZone_add_entity((*(s32 *)((arg0->xc + (M2C_FIELD(temp_r30, s32 *, 0x38) * 4)))), var_r31);
    fn_8002ecd4(var_r31, (s32) (temp_r30 + 0x40), (s32) (temp_r30 + 0x58));
    return (char *) var_r31;
}
