/* 80088c2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Profiler_StartFrame */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
extern "C" int D_80385328[3];
extern "C" { int sda13_m739c; }
extern "C" { u32 sda13_m73a0; }
extern "C" { u32 sda_m73a8; }
struct Colour { u8 r, g, b, a; };
extern "C" const Colour sda2_m6dc0 = { 0, 0, 0, 255 };    /* black */
extern "C" u32 OSGetTick();    /* reads the time base register */
extern "C" void Profiler_Mark(const Colour *, int);
extern "C" void Profiler_StartFrame() {
    sda13_m739c = 0;
    for (int i = 0; i < 3; i++) D_80385328[i] = 0;
    sda_m73a8 = OSGetTick();
    sda13_m73a0 = OSGetTick();
    Profiler_Mark(&sda2_m6dc0, 2);
}
