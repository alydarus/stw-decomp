/* EntLoad_ACQUIRE_WEAPON @ 80271bd8  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef struct S80271bd8 {
    char p0[0x38];
    s32 weapon;
} S80271bd8;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__18Ent_ACQUIRE_WEAPONFv(void *);
M2C_UNK Ent_ACQUIRE_WEAPON_init(void *, s32 *);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *EntLoad_ACQUIRE_WEAPON(char *arg0, S80271bd8 **arg1) {
    s32 sp8;
    void *var_r31;
    S80271bd8 *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(sizeof(Ent_ACQUIRE_WEAPON), (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__18Ent_ACQUIRE_WEAPONFv(var_r31);
    }
    sp8 = temp_r30->weapon;
    Ent_ACQUIRE_WEAPON_init(var_r31, &sp8);
    return var_r31;
}
