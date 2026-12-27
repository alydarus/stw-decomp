/* 8026622c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8026622c_cpp */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the statics of the shared header it makes the list of sound samples 8044acac with room for 8. */
//CPP
#include "match/ctx.h"

static inline unsigned int al4w(unsigned int s) { unsigned int w = (s + 3) >> 2; return w * 4; }
typedef unsigned short u16;
extern char D_8033e268[];
/* texts of the shared header; they open the strings of this unit at 0x8030d168 */
#include "include/shared/pixel_format_names.h"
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
