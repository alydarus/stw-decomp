/* LadderIndexArray_alloc @ 80076030 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Allocator for "ladder indices" array (DOL 0x802efaea in a_star_load.cpp, DOL 0x80317550), called by 80075b58_Waypoints_LoadLinks.c;
   Array { data, count } layout from sibling allocators 800760cc, 80076140, 8007627c. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_802ef8b8[] = {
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
"COMPRESSED_PIXEL_FORMAT_COUNT",
"",
"OLFS\\WAYPTS3D.PT2",
"No 3d waypts loaded.\012",
"a_star_load.cpp",
"waypoints",
"waypoint A* info",
"Waypoint:%d is unable to see any other waypoints\012%3.3f %3.3f %3.3f\012\012",
"Memory usage for_waypoints : %d bytes\012",
"ladder indices",
"GC_HW2_Release_Prefix.h"
};

typedef struct E { short a; short b; float f; } E;
typedef struct Array8 {
    E *data;
    u32 count;
} Array8;

extern char D_80317550[];
void *Memory_Alloc(u32, const char *, const char *, int, int);
void LadderIndexArray_alloc(Array8 *a0, u32 a1, const char *name) {
    void *c0 = Memory_Alloc((a1 << 3), D_80317550, "GC_HW2_Release_Prefix.h", 56, 4);
    a0->data = c0;
    a0->count = a1;
}
