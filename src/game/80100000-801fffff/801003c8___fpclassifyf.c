/* __fpclassifyf @ 801003c8  EXACT GC/2.7 -O4,s - gama20000 (AI-generated: Claude Opus 5.5)
   Options: the game unit's, as for 801003a4 just before and 80100428 just after (GC 2.7 -O4,s); the catalogue row's
   MSL profile (-inline auto, library options) is the per-function outlier. The source is exact with both.
   Out-of-line copy of the runtime classifier named by the SDK symbol: stores the float (801003d0) and
   reloads its bits as a word (801003d4), so the bits are read through a union in C; the exponent switch returns
   1 NaN, 2 infinity, 3 zero, 4 normal, 5 subnormal. */
#include "match/ctx.h"

typedef union {
    f32 f;
    s32 i;
} FloatBits;

int __fpclassifyf(f32 x)
{
    FloatBits b;
    b.f = x;
    switch (b.i & 0x7f800000) {
    case 0x7f800000:
        if (b.i & 0x007fffff)
            return 1;
        return 2;
    case 0:
        if (b.i & 0x007fffff)
            return 5;
        return 3;
    }
    return 4;
}
