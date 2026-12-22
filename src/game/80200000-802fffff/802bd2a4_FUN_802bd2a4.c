/* FUN_802bd2a4 @ 802bd2a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK msgbuf.c TRKResetBuffer (pikmin2 TRK_MINNOW_DOLPHIN/msgbuf.c): clears length and position and, unless the
   data is kept, sets the 0x880-byte data area at +0x10 to 0 (TRK_memset 80003458). */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

void TRKResetBuffer(MessageBuffer *msg, BOOL keepData) {
    msg->length   = 0;
    msg->position = 0;

    if (!keepData) {
        TRK_memset(msg->data, 0, 0x880);
    }
}
