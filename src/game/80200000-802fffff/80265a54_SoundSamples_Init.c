/* SoundSamples_Init @ 80265a54  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Puts the SP zero buffer in ARAM: resets the ARAM heap, copies 256 zero bytes (0x8030d068) to an aligned stack
   block, reserves 0x100 bytes at the heap start and posts a high-priority MRAM-to-ARAM request, then waits for the
   request's callback.
   - sda_m6210 is passed as the zeroBase argument of SPInitSoundTable (802659c8..d4). SoundSamples_Shutdown resets the heap
     and reserves the same 0x100 bytes again, with no transfer.
   - The length 0xa00000 is the original's (80265ad4); the high-priority queue hands it unchanged to ARStartDMA
     (802a7f24..50). Only the first 0x100 bytes are the zero buffer; the rest copies main RAM into free ARAM. Range:
     the only call is at boot on the main stack (__start, 800df0c8, 800de878, 801580e0, 8026535c), whose top is
     0x80490260 (80003324), so the source ends below 0x80e90260, inside the 24 MiB of main RAM. The destination is
     the heap start right after the reset (80268a34); the heap spans ARAM from 0x4000 to the ARAM size (802688dc..fc),
     so the 10 MiB stay inside the 16 MiB ARAM and only cover free heap. The C code passes integers to the SDK.
   - 0x80265a48 (li 1 / stb -0x6204(r13) / blr) is the callback; the wait at 80265adc reloads the byte (volatile).
   - CL_80268964 returns the old heap cursor (r3 at 802689ac, stored at 80265ab4), so it is declared returning int. */
#include "refs/tp/libs/dolphin/include/dolphin/ar.h"

typedef struct {
    int word[0x40];
} Block;

const Block D_8030d068 = { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } };
extern volatile u8 sda_m6204; // VOLATILE-OK: ARQ completion callback 0x80265a48 sets this byte.
extern int sda_m6210;

extern int Aram_ResetSound(void);
extern void Profiler_AramTransferStarted(void);
extern int Aram_AllocSound(int size);
extern void SoundSamples_AramCallback(u32 task);

void SoundSamples_Init(void)
{
    ARQRequest task __attribute__((aligned(32)));
    Block zero __attribute__((aligned(32)));

    Aram_ResetSound();
    zero = D_8030d068;
    sda_m6204 = 0;
    Profiler_AramTransferStarted();
    sda_m6210 = Aram_AllocSound(0x100);
    ARQPostRequest(&task, 0, ARQ_TYPE_MRAM_TO_ARAM, ARQ_PRIORITY_HIGH,
                   (u32)&zero, sda_m6210, 0xa00000, SoundSamples_AramCallback);
    while (sda_m6204 == 0) {
    }
}
