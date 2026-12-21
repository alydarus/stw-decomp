/* __OSSyncSram @ 80299a58  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin OSRtc.c: returns Scb.sync at 80457b40 + 0x4c, polled by OSResetSystem (80298da4). */
#include "refs/tp/libs/dolphin/include/dolphin/os/OSRtc.h"

extern SramControl Scb;

BOOL __OSSyncSram(void)
{
    return Scb.sync;
}
