/* LadderClips_SideToNormal @ 80239080  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
s32 LadderClips_SideToNormal(void *a, s32 x) {
    switch (x) {
    case 0x12b: return 0x129;
    case 0x12c: return 0x12a;
    case 0x130: return 0x12e;
    case 0x131: return 0x12f;
    case 0x141: return 0x13f;
    case 0x142: return 0x140;
    default: return x;
    }
}
