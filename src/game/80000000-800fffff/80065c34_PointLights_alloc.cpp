/* PointLights_alloc @ 80065c34  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80065c34; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: allocates the arrays under the texts "static point lights" and "flaming lights" (0x802ecefa, 0x802ecf0e). flame_step: 800659b0 and
 * 80065e4c use the bytes as places in the 256 flame colours. Unit: 80065c60 / 80065c80 pass the texts "static point lights" and "flaming lights"; the unit's file name at 0x80316ce0 is "lighting.cpp". */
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
struct PointLights {
    Array<PointLight> lights;
    u32 fixed, flaming;
    int x10;
    Array<u8> flame_step;
};
extern "C" {
void Array_PointLight_alloc(Array<PointLight> *, u32 n, const char *name);
void Array_byte_alloc(Array<u8> *, u32 n, const char *name);
}
extern "C" void PointLights_alloc(PointLights *l, u32 fixed, u32 flaming) {
    Array_PointLight_alloc(&l->lights, fixed + flaming, "static point lights");
    if (flaming != 0) Array_byte_alloc(&l->flame_step, flaming, "flaming lights");
    l->fixed = fixed;
    l->flaming = flaming;
}
