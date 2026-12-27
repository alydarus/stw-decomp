/* 802583b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ares_GetClonerSpawner; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8030ca5a holds "_Spawner_%s_Cloners". 8025ab54 uses the same lookup at +0xcc
   with the leader at +0xc8 (Band layout in 80258354). */
//CPP
#include "match/ctx.h"

struct V { virtual int v0(); };
struct Band {
    char p0[0xc8];
    V *leader;
    void *clonerSpawner;
};
/* texts of the shared header; they open the strings of this unit at 0x8030c8d0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[1] = {
    "GC_HW2_Release_Prefix.h",
};
extern char D_8035b330[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" void *EntityManager_find_by_name(void *, char *, int);
extern "C" void *Ares_GetClonerSpawner(Band *band) {
    char buf[0x40];
    if (band->clonerSpawner == 0) {
        sprintf(buf, "_Spawner_%s_Cloners", band->leader->v0());
        band->clonerSpawner = EntityManager_find_by_name(D_8035b330, buf, 1);
    }
    return band->clonerSpawner;
}
