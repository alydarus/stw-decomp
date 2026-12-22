/* fn_802a3658 @ 802a3658  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* VIGetRetraceCount (Dolphin SDK vi.c, between VISetBlack and GetCurrentDisplayPosition as here). Returns the counter sda13_m5e04, incremented at 802a1e50..5c; u32 as the retrace count of vifuncs.h. */
#include "match/ctx.h"

extern u32 sda13_m5e04;

u32 VIGetRetraceCount(void) {
    return sda13_m5e04;
}
