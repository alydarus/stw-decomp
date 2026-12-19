/* AIRegisterStreamCallback @ 802a586c  EXACT GC/1.2.5n -O4,p -inline auto -str reuse - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra) */
/* Same options as 802a5754. The current row also matches. It adds -DSDK_REVISION=1 and places
 * -O4,p after -inline auto, which reverses their order in the census key.
 * The SDK ai.h declares AISCallback as void (*)(u32). __AISHandler reads r13-0x5d70 at 802a5d90
 * and passes the sample counter at 802a5da4/a8. The DMA callback at 802a5754 uses r13-0x5d6c
 * (802a576c/74, 802a5e14). Here the old callback is read before disabling interrupts (802a5884)
 * and the new one is stored before restoring them (802a588c). */
#include "refs/tp/libs/dolphin/include/dolphin/ai.h"
#include "refs/tp/libs/dolphin/include/dolphin/os.h"

extern "C" AISCallback sda_m5d70;

extern "C" AISCallback AIRegisterStreamCallback(AISCallback callback)
{
    AISCallback previous = sda_m5d70;
    BOOL level = OSDisableInterrupts();
    sda_m5d70 = callback;
    OSRestoreInterrupts(level);
    return previous;
}
