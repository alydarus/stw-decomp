/* 80100150 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80100150 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" int fn_80100174(f32 x);    /* rounds to the nearest whole number */
extern "C" u8 fn_80100150(f32 x) { return fn_80100174(x); }
