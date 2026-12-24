/* PtrArray_Alloc_active_characters @ 8005dd10 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   data, count: 8005dccc and 8005dd68 free the pair again; elements are 4 bytes. 8005af3c passes the number of characters. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_802ec560[] = {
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
"GC_HW2_Release_Prefix.h"
};

extern char D_80316AF8[];
typedef struct { void *data; int count; } Array;
void *Memory_Alloc(int, char *, const char *, int, int);
void PtrArray_Alloc_active_characters(Array *a, int count, const char *name) {    /* name: every caller passes one in r5, or 0; not read here */
    void *data = Memory_Alloc(count * 4, D_80316AF8, "GC_HW2_Release_Prefix.h", 56, 4);
    a->data = data;
    a->count = count;
}
