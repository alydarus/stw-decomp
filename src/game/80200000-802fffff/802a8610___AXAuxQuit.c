/* __AXAuxQuit @ 802a8610  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AX.c: AXQuit calls this at 802a8048. AXAux.c clears both auxiliary callbacks. */

extern void (*__AXCallbackAuxA)(void*, void*);
extern void (*__AXCallbackAuxB)(void*, void*);

void __AXAuxQuit(void)
{
    __AXCallbackAuxA = 0;
    __AXCallbackAuxB = 0;
}
