/* AXInit @ 802a7fc0  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5) */
/* Dolphin SDK AX. The body only calls AXInitEx(0) (802a7fe4, the next function in the DOL), which is what the SDK's
 * AXInit does. The catalogue names this row __OSLockSram, but that name is also on 8029961c, the OSRtc function that
 * returns the SRAM pointer; this one returns nothing and sits with AXInitEx in ax.c, so the SDK name is used
 * (grey area: symbol differs from the catalogue row).
 * Options: those of AXInitEx and the other ax.c rows; the source is also exact with the row's -inline deferred. */
typedef unsigned int u32;

void AXInitEx(u32 outputBufferMode);

void AXInit(void)
{
    AXInitEx(0);
}
