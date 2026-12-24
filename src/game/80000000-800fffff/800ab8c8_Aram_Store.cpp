/* 800ab8c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Aram_Store */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
/* set by the interrupt callback 0x800ab8bc while the caller waits: the loop at 0x800ab934 reads it every time round */
extern volatile u8 sda_m726a; // VOLATILE-OK: set to 1 by the ARAM queue interrupt callback Aram_StoreDone, polled at 0x800ab934; writer 0x800ab8bc
struct Request { char p0[40]; };
extern "C" {
void Aram_StoreDone(u32);
void *Aram_AllocAnim(u32 size);
void DCFlushRange(void *from, u32 size);
void Profiler_AramTransferStarted();
void ARQPostRequest(Request *, u32 owner, u32 type, u32 priority, void *source, void *dest, u32 length, void (*done)(u32));
void *Aram_Store(void *data, int size);
}
/* copies a block through the ARAM queue and waits for it; returns the copy */
void *Aram_Store(void *data, int size) {
    Request request;
    size = (size + 31) & ~31;
    void *copy = Aram_AllocAnim(size);
    DCFlushRange(data, size);
    sda_m726a = 0;
    Profiler_AramTransferStarted();
    ARQPostRequest(&request, 0, 0, 1, data, copy, size, Aram_StoreDone);
    while (sda_m726a == 0) {
    }
    return copy;
}
