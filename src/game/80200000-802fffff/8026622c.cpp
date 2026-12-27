/* 8026622c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8026622c_cpp */
//CPP
#include "match/ctx.h"

static inline unsigned int al4w(unsigned int s) { unsigned int w = (s + 3) >> 2; return w * 4; }
typedef unsigned short u16;
extern char D_8033e268[];
/* texts of the shared header; they open the strings of this unit at 0x8030d168 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[4] = {
    "s_cache/", ".spt", ".spd", "gc_lg_snd_samples.cpp",
};
extern "C" void *Memory_Alloc(unsigned, void *, char *, int, int);
struct H { u16 v; H(u16 x) : v(x) {} };
struct Mtx {
    float m[16];
    Mtx() {
        m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
        m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
        m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
        m[12] = 0.0f; m[13] = -2000.0f; m[14] = 0.0f; m[15] = 1.0f;
    }
};
struct SoundSampleList {
    void *x0; int x4; int x8; int xc; int x10;
    SoundSampleList(int n) {
        x4 = 0; x8 = 0; xc = n; x10 = 0;
        x0 = Memory_Alloc(al4w(xc * 0x50), D_8033e268, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    ~SoundSampleList();
};
static H g1(0x7fff);
static H g2(0x4000);
static Mtx gm;
SoundSampleList D_8044acac(8);
