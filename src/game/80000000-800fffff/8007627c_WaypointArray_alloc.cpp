/* 8007627c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WaypointArray_alloc; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Allocator for "waypoints" array (DOL 0x802efa63 in a_star_load.cpp, DOL 0x80317550), called by 80075524_Waypoints_Load.cpp. */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" {
extern const char D_80317550[];    /* name of this file */
void *fn_80268b30(u32 size, const char *file, const char *header, int line, int);
}
/* header string table; the linker kept only its strings, which open this file's pool at 0x802ef8b8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order */
static const char *earlierText[9] = {
    "",
    "OLFS\\WAYPTS3D.PT2",
    "No 3d waypts loaded.\n",
    "a_star_load.cpp",
    "waypoints",
    "waypoint A* info",
    "Waypoint:%d is unable to see any other waypoints\n%3.3f %3.3f %3.3f\n\n",
    "Memory usage for_waypoints : %d bytes\n",
    "ladder indices",
};
inline void *operator new[](size_t size) { return fn_80268b30(size, D_80317550, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct Element_8007648c {
    char p0[0x20];
    Element_8007648c();     /* 0x8007648c */
    ~Element_8007648c();    /* 0x80076228 */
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
extern "C" void WaypointArray_alloc(Array<Element_8007648c> *a, u32 n, const char *name) { a->Allocate(n, name); }
