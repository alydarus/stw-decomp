/* CL_80268964 @ 80268964  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
static const char *const pre_aram[] = {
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
"gc_aram.cpp"
};
extern int sda13_p, sda13_l, sda13_m61c8;
void fn_80296ab0(const char *, int, const char *, ...);
void fn_80268964(int n) {
    int sz = (n + 31) & ~31;
    sda13_m61c8 = sz;
    if (sda13_p + sda13_m61c8 >= sda13_l) fn_80296ab0("gc_aram.cpp", 0x2f, "ARAM FULL");
    sda13_p = sda13_p + sda13_m61c8;
}
