/* 8007074c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WaypointIndexArray_alloc; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Allocator for "waypoint indices" array (DOL 0x802eeaca in grid_element_load.cpp, DOL 0x803174e8), called by 80070064_GridElement_read_waypoint_indices.cpp;
   sibling of PlaneArray_alloc (80070680) and U16Array_alloc (800706f4). */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" {
extern const char D_803174e8[];    /* name of this file */
void *fn_80268b30(u32 size, const char *file, const char *header, int line, int);
}
/* header string table; the linker kept only its strings, which open this file's pool at 0x802ee958 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order */
static const char *earlierText[4] = {
    "waypoint indices",
    "planes",
    "model indices",
    "collision type indices",
};
inline void *operator new[](size_t size) { return fn_80268b30(size, D_803174e8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct Element_800707c0 {
    int x0;
    Element_800707c0();    /* 0x800707c0 */
};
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
extern "C" void WaypointIndexArray_alloc(Array<Element_800707c0> *a, u32 n, const char *name) { a->Allocate(n, name); }
