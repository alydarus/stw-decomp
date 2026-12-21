/* EnableMetroTRKInterrupts @ 802c17cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK dolphin_trk.c: OSInit (80294244) calls this wrapper around EnableEXI2Interrupts (802c1a60). */

extern void EnableEXI2Interrupts(void);

void EnableMetroTRKInterrupts(void)
{
    EnableEXI2Interrupts();
}
