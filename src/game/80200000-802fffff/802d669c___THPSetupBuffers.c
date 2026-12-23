/* __THPSetupBuffers @ 802d669c EXACT GC/1.2.5n -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func __THPSetupBuffers; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin THPDec.c: THPVideoDecode calls __THPSetupBuffers at 802d6630. Six 64-coefficient blocks start on a 32-byte boundary. */
#include "match/ctx.h"

typedef s16 THPCoeff;
extern u8* __THPWorkArea;
extern THPCoeff* __THPMCUBuffer[6];

void __THPSetupBuffers(void)
{
    THPCoeff* buffer = (THPCoeff*)(((u32)__THPWorkArea + 31) & ~31);
    THPCoeff** blocks = __THPMCUBuffer;

    blocks[0] = buffer;
    blocks[1] = buffer + 64;
    blocks[2] = buffer + 128;
    blocks[3] = buffer + 192;
    blocks[4] = buffer + 256;
    blocks[5] = buffer + 320;
}
