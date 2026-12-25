/* 8000e434 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FileRecordPool_AllocArray */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df550
   (a pointer table of the same 18 names survived, at 0x80311588) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802df6c2 */
static const char *earlierText[2] = {
    "Do %d about the DVD\n",
    "Unknown DVD code %d\n",
};
struct Entry { char p0[0x58]; };
extern "C" char D_803115D0[];
extern "C" void *Memory_Alloc(u32 size, char *type, const char *file, int line, u32 align);
/* the pool of 8000e0d0; its element there is the Entry of 0x58 bytes */
template <class T> struct Pool { T *AllocArray(u32 count); };
template <> Entry *Pool<Entry>::AllocArray(u32 count) {
    return (Entry *)Memory_Alloc((count * sizeof(Entry) + 3) & ~3, D_803115D0, "GC_HW2_Release_Prefix.h", 0x38, 4);
}
