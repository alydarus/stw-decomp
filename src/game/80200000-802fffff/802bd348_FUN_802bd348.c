/* FUN_802bd348 @ 802bd348  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* TRKGetBuffer (MetroTRK msgbuf.c, between TRKReleaseBuffer and TRKGetFreeBuffer as here): the message buffer idx of the three in gTRKMsgBufs (D_80474778, 0x890 bytes each), else NULL. */
#include "match/ctx.h"

typedef struct MessageBuffer {
    u8 data[0x890];
} MessageBuffer;
extern MessageBuffer D_80474778[3];

void *TRKGetBuffer(int idx) {
    MessageBuffer *buf = NULL;
    if (idx >= 0 && idx < 3) {
        buf = &D_80474778[idx];
    }
    return buf;
}
