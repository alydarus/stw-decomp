/* FUN_8028a3d0 @ 8028a3d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8028a250 defines THPSimple (open, preFetchState, audioState, readProgress). MixAudio at 8028a8f4 tests +0xa5 and +0xa7. */
#include "match/ctx.h"

typedef struct {
    u8 pad0[0xa0];
    s32 open;
    u8 preFetchState, audioState, loop, audioExist;
} THPSimple;

extern THPSimple D_80455800;

void fn_8028a3d0(void)
{
    D_80455800.audioState = 1;
}
