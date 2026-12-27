/* U16Array_alloc @ 800706f4 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* U16Array { data, count } layout matches sibling 80070680_PlaneArray_alloc.cpp (Array<T>) and caller 800701d4_HullSet_Read.cpp
   in the same grid_element_load.cpp unit (DOL string 0x803174e8). */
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

typedef struct U16Array {
    u16 *data;
    u32 count;
} U16Array;

extern char D_803174E8[];
u16 *Memory_Alloc(u32, const char *, const char *, int, int);
void U16Array_alloc(U16Array *a0, u32 a1, const char *name) {
    u16 *c0 = Memory_Alloc((a1 << 1), D_803174E8, "GC_HW2_Release_Prefix.h", 56, 4);
    a0->data = c0;
    a0->count = a1;
}
