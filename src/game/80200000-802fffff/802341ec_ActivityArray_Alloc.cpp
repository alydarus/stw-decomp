/* ActivityArray_Alloc @ 802341ec  EXACT GC/2.7 -O4,s -str reuse,pool - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra) */
/* Array owner setup: x0 = block from the prefix-header allocator 80268b30 (n pointers), the unit's file name
 * (D_8033c208), the prefix-header name as an offset in the unit's string pool (D_8030a168 + 0x257, as in the
 * published 8027d904 and in 8026af38), line 0x38, alignment 4; x4 = n. Same family as 80205f98. */
/* GC 80233e2c stores the activity pointer in the table; the label at 8030a2da identifies the entries. */
/* GC 80233dfc passes a label at 8030a2da in r5; 802341f4 replaces it. */
#include "match/ctx.h"

struct Activity_802341ec;
struct Arr {
    Activity_802341ec **x0;
    s32 x4;
};

char D_8033c208[] = "entity_classes_squads.cpp";
/* texts of the shared header; they open the strings of this unit at 0x8030a168 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[21] = {
    "squad activities", ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on",
    ".ladder_off", ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up",
    ".limiter_limit_down", ".remove", ".unreachable_on", ".unreachable_off", ".open", ".close",
};
extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);

extern "C" void ActivityArray_Alloc(Arr *a, s32 n, const char *)
{
    a->x0 = (Activity_802341ec **)Memory_Alloc(n * sizeof(Activity_802341ec *), D_8033c208, "GC_HW2_Release_Prefix.h", 0x38, 4);
    a->x4 = n;
}
