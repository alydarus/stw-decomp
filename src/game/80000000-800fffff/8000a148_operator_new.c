/* operator new @ 8000a148 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Allocation with file "GC_HW2_Release_Prefix.h", line 51. The callers 800ee640 (0x778 bytes) and 800f0a80 (0x28 bytes)
   test the result and construct one object in it. */
#include "match/ctx.h"
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x802df2c0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern char D_80311570[];
void *Memory_Alloc(u32 size, char *type, const char *file, int line, int align);
void *__nw__FUl(u32 size) {
    return Memory_Alloc(size, D_80311570, "GC_HW2_Release_Prefix.h", 51, 4);
}
