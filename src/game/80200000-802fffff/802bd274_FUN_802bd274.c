/* FUN_802bd274 @ 802bd274  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MetroTRK msgbuf.c TRKSetBufferPosition (pikmin2 TRK_MINNOW_DOLPHIN/msgbuf.c): among the msgbuf functions 802bcc74..802bd374,
   limit 0x880 (the buffer size) and error 0x301 (DS_MessageBufferOverflow). */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

DSError TRKSetBufferPosition(MessageBuffer *msg, u32 pos) {
    DSError error = DS_NoError;

    if (pos > 0x880) {
        error = DS_MessageBufferOverflow;
    } else {
        msg->position = pos;
        if (pos > msg->length) {
            msg->length = pos;
        }
    }
    return error;
}
