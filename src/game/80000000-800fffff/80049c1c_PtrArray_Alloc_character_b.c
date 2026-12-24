/* PtrArray_Alloc_character_b @ 80049c1c EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Array: pointer and count, as in its release function 80049c74. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_802ebbf0[] = {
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
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};

extern char D_80315FC8[];
void *Memory_Alloc(int, char *, const char *, int, int);
struct Array { void *data; int n; };
void PtrArray_Alloc_character_b(struct Array *a, int n, const char *name)    /* name: every caller passes one in r5, or 0; not read here */
{
    a->data = Memory_Alloc(n << 2, D_80315FC8, "GC_HW2_Release_Prefix.h", 56, 4);
    a->n = n;
}
