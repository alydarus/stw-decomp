/* Array_byte_alloc @ 80066064  EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: the only caller 80065c34 passes the owned array at +0x14 of the static point lights with the text "flaming lights"; its elements are bytes
 * (stbx in 800659b0). Same member as 80066100 for another element type. */
#include "match/ctx.h"

typedef unsigned long size_t;
extern "C" {
char D_80316ce0[] = "lighting.cpp";    /* "lighting.cpp" */
void *Memory_Alloc(u32 size, const char *file, const char *header, int line, int);
}
/* header string table; the linker kept only its strings, which open this file's pool at 0x802ecd88 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order */
static const char *earlierText[2] = {
    "static point lights",
    "flaming lights",
};
inline void *operator new[](size_t size) { return Memory_Alloc(size, D_80316ce0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
/* owned array: pointer and element count */
template <class T> struct Array {
    T *data;
    u32 count;
    /* name says what the memory is for; the release build does not use it */
    void Allocate(u32 n, const char *name) {
        data = new T[n];
        count = n;
    }
};
extern "C" void Array_byte_alloc(Array<u8> *a, u32 n, const char *name) { a->Allocate(n, name); }
