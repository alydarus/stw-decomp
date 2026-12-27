/* EntLoad_TARGET_ACQUIRE_AREA @ 8026ffe8  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
/* The members of Ent_TARGET_ACQUIRE_AREA that 80272b18 sets from them; reserved_count: 80067ad0 copies it from the head of the ENTITIES file. */
#include "match/ctx.h"
#include "match/ent_new.h"

struct Ent_TARGET_ACQUIRE_AREA : Shared_Ent_TARGET_ACQUIRE_AREA { Ent_TARGET_ACQUIRE_AREA(int, u8, u8, int, int, int); };
extern "C" {
typedef struct S8026ffe8a {
    void *x0;
    char p4[0x9c];
    s32 reserved_count;
} S8026ffe8a;
typedef struct S8026ffe8b {
    char p0[0x48];
    s32 hold_first;
    s32 awake;
    s32 formation_area_id;
    s32 target_id;
    s32 alliance_group;
} S8026ffe8b;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033e328[];

void *EntLoad_TARGET_ACQUIRE_AREA(char *arg0, S8026ffe8a *arg1) {
    void *var_r0;
    S8026ffe8b *temp_r31;

    temp_r31 = (S8026ffe8b *)arg1->x0;
    var_r0 = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_TARGET_ACQUIRE_AREA(arg1->reserved_count, (u8) (temp_r31->hold_first != 0), (u8) (temp_r31->awake != 0), temp_r31->alliance_group, temp_r31->formation_area_id, temp_r31->target_id);
    return var_r0;
}
}
