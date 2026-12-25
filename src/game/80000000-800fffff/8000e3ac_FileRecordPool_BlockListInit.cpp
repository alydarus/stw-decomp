/* 8000e3ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FileRecordPool_BlockListInit */
//CPP
#include "match/ctx.h"

extern char D_803115d0[];
extern "C" void *Memory_Alloc(int, const char *, const char *, int, int);
struct X { void *buf; int a, b, cap, d; };
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df550
   (a pointer table of the same 18 names survived, at 0x80325728) */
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
/* the pool of 8000e0d0 */
template <class T> struct Pool {
    T *base;
    Pool *next;
    Pool *owner;
    u32 room;
    u32 count;
    Pool(u32 size);
};
template <> Pool<Entry>::Pool(u32 size) : next(0), owner(0) {
    room = size ? size : 8;
    count = 0;
    base = (Entry *)Memory_Alloc((room * sizeof(Entry) + 3) & ~3, D_803115d0, "GC_HW2_Release_Prefix.h", 0x38, 4);
}
