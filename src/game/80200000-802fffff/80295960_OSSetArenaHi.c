/* OSSetArenaHi @ 80295960  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin OSReboot.c: __OSReboot calls OSSetArenaHi at 80298b00 with 0x812f0000. OSArena.c names the global __OSArenaHi. */

extern void* __OSArenaHi;

void OSSetArenaHi(void* newHi)
{
    __OSArenaHi = newHi;
}
