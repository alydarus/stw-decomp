/* 800ffb58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Profiler_MarkRgb */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Color { u8 r, g, b, a; };
extern "C" void Profiler_Mark(const Color *color, int);
extern "C" void Profiler_MarkRgb(int red, int green, int blue) {
    Color color = { 0, 0, 0, 255 };
    color.r = red;
    color.g = green;
    color.b = blue;
    Profiler_Mark(&color, 0);
}
