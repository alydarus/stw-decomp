/* FUN_8028a7f4 @ 8028a7f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"
extern char D_80455800[];
s32 THPVideoDecode(s32, s32, s32, s32, s32);
s32 fn_8028a7f4(s32 arg0) {
    if (THPVideoDecode(arg0, (*(s32 *)(D_80455800 + 332)), (*(s32 *)(D_80455800 + 336)), (*(s32 *)(D_80455800 + 340)), (*(s32 *)(D_80455800 + 156))) == 0) {
        (*(s32 *)(D_80455800 + 344)) = (s32) M2C_FIELD((((*(s32 *)(D_80455800 + 180)) * 0xC) + ((s32)D_80455800)), s32 *, 0xD8);
        return 1;
    }
    return 0;
}
