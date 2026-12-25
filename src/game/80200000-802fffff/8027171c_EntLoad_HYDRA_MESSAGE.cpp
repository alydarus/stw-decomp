/* EntLoad_HYDRA_MESSAGE @ 8027171c  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#define HydraHeads Shared_HydraHeads    /* its class, with the constructor, is below */
#include "match/hydra_heads.h"

extern "C" {
#undef HydraHeads
typedef struct S8027171c {
    char p0[0x44];
    s32 x44;
    s32 x48;
    s32 x4c;
    s32 x50;
} S8027171c;
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern void *sda13_m6ee8;
extern char D_8033E328[];

struct HydraHeads : Shared_HydraHeads { HydraHeads(); };
M2C_UNK Reset__10HydraHeadsFv(void *);
void EntLoad_HYDRA_MESSAGE_helper1(void *, s32, s32, s32, s32);
void *Memory_Alloc(M2C_UNK, void *, void *, M2C_UNK, M2C_UNK);
extern "C++" inline void *operator new(unsigned long size, void * heap, const char *file, M2C_UNK line, M2C_UNK align) { return Memory_Alloc(size, heap, (char *)file, line, align); }

void *EntLoad_HYDRA_MESSAGE(char *arg0, S8027171c **arg1) {
    void *var_r0;
    S8027171c *temp_r31;

    temp_r31 = *arg1;
    if ((u32) sda13_m6ee8 == 0) {
     var_r0 = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) HydraHeads;
     sda13_m6ee8 = var_r0;
     Reset__10HydraHeadsFv(var_r0);
    }
    EntLoad_HYDRA_MESSAGE_helper1(sda13_m6ee8, temp_r31->x44, temp_r31->x48, temp_r31->x4c, temp_r31->x50);
    return 0;
}
}
