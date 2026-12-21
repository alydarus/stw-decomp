/* Random_float @ 8007c188  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007c188; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: Rng_float (8020610c) forwards here. This steps the seed as 8007c128 does and divides the 15 bits by 32767. */
//CPP
#include "match/ctx.h"


/* random number from 0 to 1; the same formula as rand() of the Microsoft C library.
 * Unsigned arithmetic wraps the seed. 8007c1bc extracts 15 bits, then 8007c1c0 uses the signed conversion bias. */
struct Random { u32 seed; };
extern "C" f32 Random_float(Random *r) {
    r->seed = r->seed * 214013 + 2531011;
    return 1.0f / 32767.0f * (f32)(int)((r->seed >> 16) & 0x7fff);
}
