/* 8028a250 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func THPSimplePreLoad */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef int BOOL;
typedef struct DVDFileInfo { char p0[0x3c]; } DVDFileInfo;
typedef struct THPHeader {
    char magic[4];
    u32 version, bufSize, audioMaxSamples;
    float frameRate;
    u32 numFrames, firstFrameSize, movieDataSize, compInfoDataOffsets, offsetDataOffsets, movieDataOffsets, finalFrameDataOffsets;
} THPHeader;
typedef struct THPReadBuffer { u32 *ptr; s32 frameNumber; BOOL isValid; } THPReadBuffer;
enum { READ_BUFFER_NUM = 10 };
typedef struct THPSimple {
    DVDFileInfo fileInfo;
    THPHeader header;
    char x6c[0xa0 - 0x6c];
    BOOL open;
    u8 preFetchState, audioState, loop, audioExist;
    u32 curOffset;
    BOOL dvdError, readProgress;
    s32 nextDecodeIndex, readIndex;
    u32 readSize, totalReadFrame;
    char xc4[0xd4 - 0xc4];
    THPReadBuffer readBuffer[READ_BUFFER_NUM];
} THPSimple;
extern THPSimple D_80455800;
#define SimpleControl D_80455800
extern s32 Dvd_ReadBlocking(DVDFileInfo *, void *, u32, u32);   /* reads from the disc and waits */
static inline s32 Wrap(s32 index) { return index >= READ_BUFFER_NUM ? 0 : index; }
/* fills the read buffers of a movie before it starts */
BOOL THPSimplePreLoad(BOOL loop) {
    u32 i, readNum;
    if (SimpleControl.open && SimpleControl.preFetchState == 0) {
        readNum = READ_BUFFER_NUM;
        if (loop == 0 && SimpleControl.header.numFrames < READ_BUFFER_NUM) readNum = SimpleControl.header.numFrames;
        for (i = 0; i < readNum; i++) {
            if (Dvd_ReadBlocking(&SimpleControl.fileInfo, SimpleControl.readBuffer[SimpleControl.readIndex].ptr, SimpleControl.readSize, SimpleControl.curOffset) < 0) {
                SimpleControl.dvdError = 1;
                return 0;
            }
            SimpleControl.curOffset += SimpleControl.readSize;
            SimpleControl.readSize = *SimpleControl.readBuffer[SimpleControl.readIndex].ptr;
            SimpleControl.readBuffer[SimpleControl.readIndex].isValid = 1;
            SimpleControl.readBuffer[SimpleControl.readIndex].frameNumber = SimpleControl.totalReadFrame;
            SimpleControl.readIndex = Wrap(SimpleControl.readIndex + 1);
            SimpleControl.totalReadFrame++;
            if (SimpleControl.totalReadFrame > SimpleControl.header.numFrames - 1 && SimpleControl.loop == 1) {
                SimpleControl.totalReadFrame = 0;
                SimpleControl.curOffset = SimpleControl.header.movieDataOffsets;
                SimpleControl.readSize = SimpleControl.header.firstFrameSize;
            }
        }
        SimpleControl.loop = loop;
        SimpleControl.preFetchState = 1;
        return 1;
    }
    return 0;
}
