/* 80100150 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Math_RoundToByte */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" int Math_RoundToInt(f32 x);    /* rounds to the nearest whole number */
extern "C" u8 Math_RoundToByte(f32 x) { return Math_RoundToInt(x); }
