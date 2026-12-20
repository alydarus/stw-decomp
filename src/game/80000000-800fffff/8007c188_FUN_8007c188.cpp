/* 8007c188 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007c188 */
//CPP
#include "match/ctx.h"


/* random number from 0 to 1; the same formula as rand() of the Microsoft C library */
struct Random { int seed; };
extern "C" f32 fn_8007c188(Random *r) {
    r->seed = r->seed * 214013 + 2531011;
    return 1.0f / 32767.0f * (f32)((r->seed >> 16) & 0x7fff);
}
