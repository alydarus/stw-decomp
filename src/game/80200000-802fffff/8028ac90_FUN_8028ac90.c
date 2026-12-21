/* FUN_8028ac90 @ 8028ac90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80289b50 reads THP components 0 and 1 into +0x80 and +0x8c. GC 8028a504 dispatches them to the video and audio decoders. See 8028a250 for open. */
#include "match/ctx.h"

typedef struct {
    u8 pad0[0x80];
    u8 videoInfo[0xc];
    u8 audioInfo[0x10];
    void *work;
    s32 open;
} THPSimple;

extern THPSimple D_80455800;
void *memcpy(void *, const void *, u32);

s32 fn_8028ac90(void *out)
{
    if (D_80455800.open) {
        memcpy(out, D_80455800.audioInfo, sizeof(D_80455800.audioInfo));
        return 1;
    }
    return 0;
}
