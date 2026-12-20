/* U16Array_alloc @ 800706f4 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_802ee958[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"waypoint indices",
"planes",
"model indices",
"collision type indices",
"GC_HW2_Release_Prefix.h"
};

extern char D_803174E8[];
int fn_80268b30(int, int, int, int, int);
void fn_800706f4(int a0, int a1) {
    int c0 = fn_80268b30((a1 << 1), ((int)D_803174E8), ((int)"GC_HW2_Release_Prefix.h"), 56, 4);
    (*(int *)(a0)) = c0;
    (*(int *)((char *)a0 + 0x4)) = a1;
}
