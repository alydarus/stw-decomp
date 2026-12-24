/* 801fce3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Allocate__9Vec4ArrayFUii */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
typedef float f32;
struct Vec4 {
    f32 x, y, z, w;
    Vec4();    /* 0x8005aec0, empty */
};
struct Vec4Array {
    Vec4 *data;
    u32 size;
    void Allocate(u32 n, int);
};
extern "C" char D_80337530[];    /* "fire_effects2.cpp" */
extern "C" void *Memory_Alloc(u32, const char *, const char *, int, int);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x803039a0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* the other strings of this file before this point */
static const char *earlierText[3] = {
    "app_projectile", "app_torch", "app_smoke",
};
inline void *operator new[](unsigned long size) { return Memory_Alloc(size, D_80337530, "GC_HW2_Release_Prefix.h", 56, 4); }
void Vec4Array::Allocate(u32 n, int) {
    data = new Vec4[n];
    size = n;
}
