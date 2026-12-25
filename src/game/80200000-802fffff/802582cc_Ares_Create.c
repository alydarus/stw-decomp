/* Ares_Create @ 802582cc  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT";
extern Ares *sda13_m62a8;
char D_8033dd40[] = "Ares.cpp";

void *Memory_Alloc(u32 size, const char *pool, const char *file, int line, u32 align);

void Ares_Create(void) {
    Ares *ares = Memory_Alloc(sizeof(Ares), D_8033dd40, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (ares != NULL) {
        ares->leader = 0;
        ares->extra_shine = 0;
        ares->cloner_spawner = 0;
    }
    sda13_m62a8 = ares;
}
