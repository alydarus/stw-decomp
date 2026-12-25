/* PtrVector_ctor @ 800098f8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "match/ctx.h"
static const char *const pre_[] = {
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
"COMPRESSED_PIXEL_FORMAT_COUNT"
};

extern "C" char D_80311570[];
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
/* the pool of ints of 80009af0 and 800095a4 */
template <class T> struct Pool {
    T *base;
    Pool *next;
    Pool *owner;
    u32 room;
    u32 count;
    Pool(u32 size);
};
template <> Pool<int>::Pool(u32 size) : next(0), owner(0) {
    room = size ? size : 8;
    count = 0;
    base = (int *)Memory_Alloc((room * sizeof(int) + 3) & ~3, D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4);
}
