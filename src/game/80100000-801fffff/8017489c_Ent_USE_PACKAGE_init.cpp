/* 8017489c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Alloc__12MultiManagerFi */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fe560 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
struct FloatArray { f32 *data; int count; };
struct IntArray { int *data; int count; };
struct ByteArray { u8 *data; int count; };
struct MultiManager {    /* vtable 0x8032D4D4 */
    char p0[0x20];
    int count;
    FloatArray times;
    IntArray targets;
    char p34[0x40 - 0x34];
    ByteArray flags;
    void Alloc(int n);
};
extern "C" void PtrArray_Alloc_character(FloatArray *, int n, const char *name);
extern "C" void IndexArray_Alloc(IntArray *, int n, const char *name);
extern "C" void PoseCache_array_alloc(ByteArray *, int n, const char *name);
void MultiManager::Alloc(int n) {
    PtrArray_Alloc_character(&times, n, "multimanager times");
    IndexArray_Alloc(&targets, n, "multimanager targets");
    PoseCache_array_alloc(&flags, n, "multimanager flags");
}
