/* FUN_80265eb0 @ 80265eb0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) z=0 shared var for stores; cap=r4?r4:8 in middle */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_8030d168[] = {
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
"s_cache/",
".spt",
".spd",
"gc_lg_snd_samples.cpp",
"GC_HW2_Release_Prefix.h"
};

extern char D_8033E268[];
int fn_80268b30(int, int, int, int, int, int);
/* array header: data, two counters, capacity (8 when 0 is given); 80-byte entries */
struct Array { int data; int v4; int v8; int capacity; int v10; };

struct Array *fn_80265eb0(void *self, unsigned capacity, int a5, int a6, int a7, int a8)
{
    struct Array *array = (struct Array *)self;
    int zero = 0;
    array->v4 = zero;
    array->v8 = zero;
    array->capacity = capacity ? capacity : 8;
    array->v10 = zero;
    array->data = fn_80268b30((array->capacity * 80 + 3) & 0xfffffffc, (int)D_8033E268, (int)"GC_HW2_Release_Prefix.h", 56, 4, a8);
    return array;
}
