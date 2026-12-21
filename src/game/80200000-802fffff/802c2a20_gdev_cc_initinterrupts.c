/* gdev_cc_initinterrupts @ 802c2a20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* InitMetroTRKCommTable installs this GDEV hook at 802c1c78 (+0x04). MetroTRK gdev/main.c calls DBInitInterrupts (802d25a4). */

extern void DBInitInterrupts(void);

int gdev_cc_initinterrupts(void)
{
    DBInitInterrupts();
    return 0;
}
