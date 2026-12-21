/* FUN_80289e60 @ 80289e60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8028a250 defines THPSimple (open, preFetchState, audioState, readProgress). MixAudio at 8028a8f4 tests +0xa5 and +0xa7. */
#include "match/ctx.h"

typedef struct { u8 pad0[0x3c]; } DVDFileInfo;
typedef struct {
    DVDFileInfo fileInfo;
    u8 pad3c[0xa0 - 0x3c];
    s32 open;
    u8 preFetchState, audioState, loop, audioExist;
    u32 curOffset;
    s32 dvdError;
    u32 readProgress;
} THPSimple;

extern THPSimple D_80455800;
s32 DVDClose(DVDFileInfo *);

s32 fn_80289e60(void)
{
    if (D_80455800.open && !D_80455800.preFetchState) {
        if (D_80455800.audioExist) {
            if (D_80455800.audioState == 1)
                return 0;
        } else {
            D_80455800.audioState = 0;
        }

        if (!D_80455800.readProgress) {
            D_80455800.open = 0;
            DVDClose(&D_80455800.fileInfo);
            return 1;
        }
    }
    return 0;
}
