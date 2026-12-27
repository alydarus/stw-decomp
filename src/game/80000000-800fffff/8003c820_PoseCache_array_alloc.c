/* PoseCache_array_alloc @ 8003c820  EXACT GC/2.7 -O4,s -str pool (lin.py lifter) - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* data, count: 8003c878 frees the first word and clears both; 8003c450 fills the second with the number of bytes. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_802dfea0[] = {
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
"bns",
"GC_HW2_Release_Prefix.h"
};

extern char D_80314788[];
typedef struct {
    void *data;
    int count;
} ByteArray;
void *Memory_Alloc(int, void *, const char *, int, int);
void PoseCache_array_alloc(ByteArray *a, int count, const char *name) {    /* name: every caller passes one in r5 ("SSSM flags", ...) or 0; not read here */
    void *data = Memory_Alloc(count, D_80314788, "GC_HW2_Release_Prefix.h", 56, 4);
    a->data = data;
    a->count = count;
}
