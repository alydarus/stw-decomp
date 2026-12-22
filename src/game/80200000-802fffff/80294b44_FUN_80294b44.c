/* FUN_80294b44 @ 80294b44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Dolphin OS.c __OSGetDIConfig (pikmin2 src/Dolphin/os/OS.c): between __OSPSInit 80294af0 and OSRegisterVersion 80294b58
   as there; low byte of DI register 9 (0xcc006024), the DI config word. */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/types.h"
#include "refs/pikmin2/include/Dolphin/os.h"

/* the DOL reaches the DI registers through a linker symbol (lis/addi 0xcc006000), as in the Dolphin SDK headers */
extern volatile u32 __DIRegs[];

u32 __OSGetDIConfig(void) {
    return __DIRegs[9] & 0xFF; /* DI_CONFIG_IDX, DI_CONFIG_CONFIG_MASK */
}
