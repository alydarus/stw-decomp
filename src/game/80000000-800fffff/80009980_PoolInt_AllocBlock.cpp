/* 80009980 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PoolInt_AllocBlock */
//CPP
#include "match/ctx.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df2c0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" char D_80311570[];
extern "C" void *Memory_Alloc(unsigned int, char *, const char *, int, int);
/* the pool of ints of 80009af0 and 800095a4 */
template <class T> struct Pool { T *AllocBlock(u32 n); };
template <> int *Pool<int>::AllocBlock(u32 n) { u32 words = (n * sizeof(int) + 3) >> 2; return (int *)Memory_Alloc(words * 4, D_80311570, "GC_HW2_Release_Prefix.h", 0x38, 4); }
