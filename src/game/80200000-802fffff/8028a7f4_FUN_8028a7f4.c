/* FUN_8028a7f4 @ 8028a7f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8028a830..8028a83c uses the decode index directly. Caller 8028a504 wraps it at ten.
 * GC 8028a250 gives nextDecodeIndex and readBuffer. GC 802d6458 takes Y/U/V and work. GC 8028a85c returns the displayed frame number. */
#include "match/ctx.h"

typedef struct {
    u32 *ptr;
    s32 frameNumber;
    s32 isValid;
} THPReadBuffer;

typedef struct {
    u8 pad0[0x9c];
    void *work;
    u8 pada0[0xb4 - 0xa0];
    s32 nextDecodeIndex;
    u8 padb8[0xd4 - 0xb8];
    THPReadBuffer readBuffer[10];
    void *tileY, *tileU, *tileV;
    s32 frameNumber;
} THPSimple;

extern THPSimple D_80455800;
s32 fn_802d6458(void *file, void *tileY, void *tileU, void *tileV, void *work);

s32 fn_8028a7f4(void *data)
{
    if (fn_802d6458(data, D_80455800.tileY, D_80455800.tileU,
                    D_80455800.tileV, D_80455800.work) == 0) {
        D_80455800.frameNumber = D_80455800.readBuffer[D_80455800.nextDecodeIndex].frameNumber;
        return 1;
    }
    return 0;
}
