/* EntLoad_ACT_LADON @ 80270520  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef struct S80270520b {
    char p0[0x38];
    s32 spawn_point;
} S80270520b;
typedef struct S80270520 {
    char p0[0xc];
    char *entities;
} S80270520;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

void *ActLadon_ctor(void *);
M2C_UNK Ent_CHARACTER_add_order(void *, void *);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *EntLoad_ACT_LADON(S80270520 *arg0, S80270520b **arg1) {
    void *var_r31;
    S80270520b *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(sizeof(ActLadon), (D_8033e328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = ActLadon_ctor(var_r31);
    }
    Ent_CHARACTER_add_order((*(void **)((arg0->entities + (temp_r30->spawn_point * 4)))), var_r31);
    return var_r31;
}
