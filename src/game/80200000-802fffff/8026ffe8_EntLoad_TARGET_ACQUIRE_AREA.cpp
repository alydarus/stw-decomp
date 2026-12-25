/* EntLoad_TARGET_ACQUIRE_AREA @ 8026ffe8  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_new.h"

struct Ent_TARGET_ACQUIRE_AREA : Shared_Ent_TARGET_ACQUIRE_AREA { Ent_TARGET_ACQUIRE_AREA(int, u8, u8, int, int, int); };
extern "C" {
typedef struct S8026ffe8a {
    void *x0;
    char p4[0x9c];
    s32 xa0;
} S8026ffe8a;
typedef struct S8026ffe8b {
    char p0[0x48];
    s32 x48;
    s32 x4c;
    s32 x50;
    s32 x54;
    s32 x58;
} S8026ffe8b;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *fn_8026ffe8(char *arg0, S8026ffe8a *arg1) {
    void *var_r0;
    S8026ffe8b *temp_r31;

    temp_r31 = (S8026ffe8b *)arg1->x0;
    var_r0 = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_TARGET_ACQUIRE_AREA(arg1->xa0, (u8) (temp_r31->x48 != 0), (u8) (temp_r31->x4c != 0), temp_r31->x58, temp_r31->x50, temp_r31->x54);
    return var_r0;
}
}
