/* 80065c34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80065c34 */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
/* header string table; the linker kept only its strings, which open this file's pool at 0x802ecd88 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
struct PointLight;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct Lists {
    Array<PointLight> lights;
    u32 fixed, flaming;
    int x10;
    Array<char> x14;
};
extern "C" {
void fn_80066100(Array<PointLight> *, u32 n, const char *name);
void fn_80066064(Array<char> *, u32 n, const char *name);
}
extern "C" void fn_80065c34(Lists *l, u32 fixed, u32 flaming) {
    fn_80066100(&l->lights, fixed + flaming, "static point lights");
    if (flaming != 0) fn_80066064(&l->x14, flaming, "flaming lights");
    l->fixed = fixed;
    l->flaming = flaming;
}
