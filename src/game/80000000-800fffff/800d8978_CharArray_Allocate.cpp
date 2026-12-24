/* 800d8978 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharArray_Allocate */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f6288 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
/* the other strings of this file before this point, in the order of its pool */
static const char *earlierText[8] = {
    "UI spritelists", "|%s", "%+d", "%d", "%.2d:%.2d", "00:00", "Overlay spritelists", "UI option scroll box items",
};
/* array new of this file: memory name at r13 - 0x7e90, 4-byte alignment */
extern "C" char sda_m7e90[8];
extern "C" void *Memory_Alloc(u32 size, void *name, const char *file, int line, int align);
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, sda_m7e90, "GC_HW2_Release_Prefix.h", 56, 4); }
struct Array { char *p; int n; };
extern "C" void CharArray_Allocate(Array *a, int n, const char *name) {
    a->p = new char[n];
    a->n = n;
}
