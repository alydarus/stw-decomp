/* LoadLogEntries_Alloc @ 80205f98  EXACT GC/2.7 -O4,s -str reuse,pool - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra) */
/* Array owner setup: x0 = block from the prefix-header allocator 80268b30 (n entries of 0xc bytes), the unit's
 * file name (D_80338088), the prefix-header name as an offset in the unit's string pool (D_80305e70 + 0x1ab, as in
 * the published 8027d904 and in 8026af38), line 0x38, alignment 4; x4 = n. Same family as 80265f38/80267068. */
/* GC 80205e38 passes a label at 80305ffc in r5; 80205fbc replaces it. */
#include "match/ctx.h"

struct Entry { char x0[0xc]; };
struct Arr {
    Entry *x0;
    s32 x4;
};

char D_80338088[] = "memory_log.cpp";
/* texts of the shared header; they open the strings of this unit at 0x80305e70 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[3] = {
    "Used %8d - diff %8d (%s)\n", "memory log checkpoints", "startup",
};
extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);

extern "C" void LoadLogEntries_Alloc(Arr *a, s32 n, const char *)
{
    a->x0 = (Entry *)Memory_Alloc(n * sizeof(Entry), D_80338088, "GC_HW2_Release_Prefix.h", 0x38, 4);
    a->x4 = n;
}
