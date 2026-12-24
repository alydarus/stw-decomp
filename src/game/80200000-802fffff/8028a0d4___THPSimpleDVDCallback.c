/* 8028a0d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __THPSimpleDVDCallback */
#include "match/ctx.h"
// DVD read callback of the movie player: marks the finished buffer, moves to the next of ten and starts the next read
// (0x8029e9d8, same callback again). Codes: -1 = fatal error, -3 = cancelled.
// The signed fields are `long`, as in the Nintendo SDK (dolphin/types.h: typedef signed long s32): the conversion between long
// and int in the wrap-around keeps the new index in one register (0x8028a164, 0x8028a184).
typedef struct {
    u32 *ptr;
    u32 frame;
    long valid;
} ReadBuffer;
typedef struct {
    char file[0x50];
    u32 numFrames;
    u32 firstFrameSize;
    char p58[0x64 - 0x58];
    u32 movieDataOffset;
    char p68[0xa4 - 0x68];
    u8 preFetch;
    u8 xa5;
    u8 loop;
    u8 xa7;
    long readOffset;
    long dvdError;
    long reading;
    char pb4[4];
    long readIndex;
    long readSize;
    u32 readFrame;
    char pc4[0xd4 - 0xc4];
    ReadBuffer readBuffer[10];
} MoviePlayer;
extern MoviePlayer D_80455800;
extern int DVDReadAsyncPrio(void *file, void *addr, long length, long offset, void (*callback)(long, void *), int prio);

void __THPSimpleDVDCallback(long result, void *file)
{
    if (result == -1) {
        D_80455800.dvdError = 1;
        return;
    }
    if (result == -3) return;
    D_80455800.reading = 0;
    D_80455800.readBuffer[D_80455800.readIndex].frame = D_80455800.readFrame;
    D_80455800.readFrame++;
    D_80455800.readBuffer[D_80455800.readIndex].valid = 1;
    D_80455800.readOffset += D_80455800.readSize;
    D_80455800.readSize = *D_80455800.readBuffer[D_80455800.readIndex].ptr;
    D_80455800.readIndex = D_80455800.readIndex + 1 >= 10 ? 0 : D_80455800.readIndex + 1;
    if (D_80455800.readBuffer[D_80455800.readIndex].valid == 0 && D_80455800.dvdError == 0 && D_80455800.preFetch == 1) {
        if (D_80455800.readFrame > D_80455800.numFrames - 1) {
            if (D_80455800.loop != 1) return;
            D_80455800.readFrame = 0;
            D_80455800.readOffset = D_80455800.movieDataOffset;
            D_80455800.readSize = D_80455800.firstFrameSize;
        }
        D_80455800.reading = 1;
        if (DVDReadAsyncPrio(D_80455800.file, D_80455800.readBuffer[D_80455800.readIndex].ptr, D_80455800.readSize, D_80455800.readOffset, __THPSimpleDVDCallback, 2) != 1) {
            D_80455800.reading = 0;
            D_80455800.dvdError = 1;
        }
    }
}
