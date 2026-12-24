/* 802689cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Aram_AllocAnim; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The panic at 802689cc uses the gc_aram.cpp and ARAM FULL strings at 8030d832 and 8030d83e.
 * String pool order follows the adjacent function at 80268964. */
#include "match/ctx.h"
extern int sda_m61cc, sda_m61d0, sda_m61c4;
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
extern void OSPanic(const char *, int, const char *, ...);
int Aram_AllocAnim(int n) {
    int a = (n + 0x1f) & ~0x1f;
    sda_m61c4 = a;
    if (sda_m61cc - a <= sda_m61d0) {
        OSPanic("gc_aram.cpp", 0x3e, "ARAM FULL");
    }
    return sda_m61cc = sda_m61cc - sda_m61c4;
}
