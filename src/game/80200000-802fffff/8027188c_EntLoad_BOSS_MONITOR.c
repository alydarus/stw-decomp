/* EntLoad_BOSS_MONITOR @ 8027188c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_classes.h"
typedef struct S8027188cb {
    char p0[0x38];
    s32 actor_id;
    char p3c[0x4];
    s32 name;
} S8027188cb;
typedef struct S8027188c {
    char p0[0x3c];
    char *names;
} S8027188c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern char D_8033E328[];

void *__ct__16Ent_BOSS_MONITORFv(void *);
M2C_UNK Ent_BOSS_MONITOR_init(void *, s32, void *);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);

void *EntLoad_BOSS_MONITOR(S8027188c *arg0, S8027188cb **arg1) {
    void *var_r31;
    S8027188cb *temp_r30;

    temp_r30 = *arg1;
    var_r31 = Memory_Alloc(sizeof(Ent_BOSS_MONITOR), (D_8033E328), ("GC_HW2_Release_Prefix.h"), 0x33, 4);
    if (var_r31 != 0) {
     var_r31 = __ct__16Ent_BOSS_MONITORFv(var_r31);
    }
    Ent_BOSS_MONITOR_init(var_r31, temp_r30->actor_id, arg0->names + temp_r30->name);
    return var_r31;
}
