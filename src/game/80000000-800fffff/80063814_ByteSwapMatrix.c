/* ByteSwapMatrix @ 80063814  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80063814; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: reverses the bytes of 16 words; callers 800614dc and 80061e04 pass the 4x4 matrix at the start of a file record and transpose it next. */
#include "match/ctx.h"
typedef unsigned int u32;
static inline u32 Sw(u32 x) { return (x >> 24) | ((x >> 8) & 0xff00) | ((x << 8) & 0xff0000) | (x << 24); }
void ByteSwapMatrix(u32 *t) {
    t[0] = Sw(t[0]);
    t[1] = Sw(t[1]);
    t[2] = Sw(t[2]);
    t[3] = Sw(t[3]);
    t[4] = Sw(t[4]);
    t[5] = Sw(t[5]);
    t[6] = Sw(t[6]);
    t[7] = Sw(t[7]);
    t[8] = Sw(t[8]);
    t[9] = Sw(t[9]);
    t[10] = Sw(t[10]);
    t[11] = Sw(t[11]);
    t[12] = Sw(t[12]);
    t[13] = Sw(t[13]);
    t[14] = Sw(t[14]);
    t[15] = Sw(t[15]);
}
