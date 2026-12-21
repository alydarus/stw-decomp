/* FUN_8028acd8 @ 8028acd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8028a250 and 8028a0d4 use the THP header frame count at +0x50 to bound DVD reads. GC 80289b50 sets open at +0xa0. */
#include "match/ctx.h"

typedef struct {
    u8 pad0[0x50];
    u32 numFrames;
    u8 pad54[0xa0 - 0x54];
    s32 open;
} THPSimple;

extern THPSimple D_80455800;

s32 fn_8028acd8(void)
{
    if (D_80455800.open)
        return D_80455800.numFrames;
    return 0;
}
