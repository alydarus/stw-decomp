/* fn_80299a58 @ 80299a58  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* __OSSyncSram (Dolphin SDK OSRtc.c: returns Scb.sync, after __OSUnlockSramEx as here). SRAM group (80299a34, 80299a68): returns the sync field (+0x4c) of the SDK's SramControl (OSRtc.h) at
   D_80457B40; 80299a68 forms the same base at 80299a7c. */
#include "refs/tp/libs/dolphin/include/dolphin/os/OSRtc.h"

extern SramControl D_80457B40;

BOOL __OSSyncSram(void) {
    return D_80457B40.sync;
}
