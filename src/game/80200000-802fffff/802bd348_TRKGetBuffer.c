/* TRKGetBuffer @ 802bd348  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK msgbuf.c and trktypes.h: three gTRKMsgBufs at 80474778, stride 0x890. TRKNubMainLoop (802bc778) passes the event buffer ID. */
#include "match/ctx.h"

typedef struct MessageBuffer {
    u32 x00;
    int isInUse;
    u32 length;
    u32 position;
    u8 data[0x880];
} MessageBuffer;

extern MessageBuffer gTRKMsgBufs[3];

void* TRKGetBuffer(int index)
{
    MessageBuffer* buffer = NULL;

    if (index >= 0 && index < 3) {
        buffer = &gTRKMsgBufs[index];
    }
    return buffer;
}
