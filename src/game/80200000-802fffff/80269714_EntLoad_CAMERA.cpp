/* EntLoad_CAMERA @ 80269714  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool+revdecl) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_new.h"

struct Ent_CAMERA : Shared_Ent_CAMERA { Ent_CAMERA(); };
extern "C" {
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

M2C_UNK Ent_CAMERA_init(void *, void *);

void *EntLoad_CAMERA(char *arg0, void **arg1) {
    void *var_r31;
    void *temp_r30;

    temp_r30 = *arg1;
    var_r31 = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_CAMERA;
    Ent_CAMERA_init(var_r31, temp_r30);
    return var_r31;
}
}
