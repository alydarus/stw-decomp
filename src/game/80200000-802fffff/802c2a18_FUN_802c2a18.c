/* FUN_802c2a18 @ 802c2a18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK CircleBuffer.c CBGetBytesAvailableForRead (pikmin2 TRK_MINNOW_DOLPHIN/CircleBuffer.c): right after
   CircleBufferInitialize 802c29c8, returns +0x10, mBytesToRead (CircleBufferReadBytes 802c27b8 tests the same field). */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/custconn/CircleBuffer.h"

u32 CBGetBytesAvailableForRead(CircleBuffer *cb) {
    return cb->mBytesToRead;
}
