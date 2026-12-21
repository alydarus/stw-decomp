/* TRKSetBufferPosition @ 802bd274  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK msgbuf.c: limit 0x880, error 0x301 and MessageBuffer position/length at +0xc/+8 (trktypes.h). */
#include "match/ctx.h"

enum { TRKMSGBUF_SIZE = 0x880, DS_NoError = 0, DS_MessageBufferOverflow = 0x301 };

typedef struct MessageBuffer {
    u32 x00;
    int isInUse;
    u32 length;
    u32 position;
    u8 data[TRKMSGBUF_SIZE];
} MessageBuffer;

int TRKSetBufferPosition(MessageBuffer* buffer, u32 position)
{
    int error = DS_NoError;

    if (position > TRKMSGBUF_SIZE) {
        error = DS_MessageBufferOverflow;
    } else {
        buffer->position = position;
        if (position > buffer->length) {
            buffer->length = position;
        }
    }
    return error;
}
