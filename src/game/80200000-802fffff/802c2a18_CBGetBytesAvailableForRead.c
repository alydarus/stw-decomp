/* CBGetBytesAvailableForRead @ 802c2a18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK CircleBuffer.c and CircleBuffer.h: mBytesToRead at +0x10, initialized by CircleBufferInitialize (802c29c8). */
#include "match/ctx.h"

typedef struct CircleBuffer {
    u8* mReadPtr;
    u8* mWritePtr;
    u8* mStartPtr;
    u32 mSize;
    u32 mBytesToRead;
    u32 mBytesToWrite;
    u32 mSection;
    u32 x1c;
} CircleBuffer;

u32 CBGetBytesAvailableForRead(CircleBuffer* cb)
{
    return cb->mBytesToRead;
}
