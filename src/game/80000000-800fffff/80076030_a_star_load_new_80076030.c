/* a_star_load_new_80076030 @ 80076030 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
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

extern char D_80317550[];
int fn_80268b30(int, int, int, int, int);
void fn_80076030(int a0, int a1) {
    int c0 = fn_80268b30((a1 << 3), ((int)D_80317550), ((int)"GC_HW2_Release_Prefix.h"), 56, 4);
    (*(int *)(a0)) = c0;
    (*(int *)((char *)a0 + 0x4)) = a1;
}
