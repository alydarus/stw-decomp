/* 8020e648 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SwapBlendedVertex */
#include "match/ctx.h"
/* swaps the byte order of the 16-bit words at +0 and +6 (big-endian <-> little-endian file data) */

static inline u16 SwapBytes16(u16 value)
{
    return ((value >> 8) & 0xff) | ((value & 0xff) << 8);
}

void SwapBlendedVertex(u16 *words)
{
    words[0] = SwapBytes16(words[0]);
    words[3] = SwapBytes16(words[3]);
}
