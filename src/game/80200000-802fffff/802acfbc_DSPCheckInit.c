/* DSPCheckInit @ 802acfbc  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin dsp.c: __AXOutInitDSP calls this at 802a9484 to check __DSP_init_flag before DSPInit. */

extern int __DSP_init_flag;

int DSPCheckInit(void)
{
    return __DSP_init_flag;
}
