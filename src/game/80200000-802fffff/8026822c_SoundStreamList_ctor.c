/* SoundStreamList_ctor @ 8026822c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container ctor/reset: shared z=0 var */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_8030d4b0[] = {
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
"EMU_STREAM_STATE_NOT_PLAYING",
"EMU_STREAM_STATE_CACHING",
"EMU_STREAM_STATE_PLAYING",
"EMU_STREAM_STATE_PLAYED",
"EMU_STREAM_STATE_FAILED",
"GC_HW2_Release_Prefix.h"
};

extern char D_8033E2E8[];
/* array header as in 80265eb0: data, two counters, capacity (8 when 0 is given); 4-byte entries */
void *Memory_Alloc(u32, char *, const char *, int, u32);
struct Array { void *data; int v4; int v8; int capacity; int v10; };

struct Array *SoundStreamList_ctor(void *self, unsigned capacity)
{
    struct Array *array = (struct Array *)self;
    int zero = 0;
    array->v4 = zero;
    array->v8 = zero;
    array->capacity = capacity ? capacity : 8;
    array->v10 = zero;
    array->data = Memory_Alloc((array->capacity * 4 + 3) & 0xfffffffc, D_8033E2E8, "GC_HW2_Release_Prefix.h", 56, 4);
    return array;
}
