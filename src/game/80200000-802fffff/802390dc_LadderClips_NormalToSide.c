/* LadderClips_NormalToSide @ 802390dc  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
s32 LadderClips_NormalToSide(void *a, s32 x) {
    switch (x) {
    case 0x129: return 0x12b;
    case 0x12a: return 0x12c;
    case 0x12e: return 0x130;
    case 0x12f: return 0x131;
    case 0x13f: return 0x141;
    case 0x140: return 0x142;
    default: return x;
    }
}
