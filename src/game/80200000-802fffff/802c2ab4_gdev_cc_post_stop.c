/* gdev_cc_post_stop @ 802c2ab4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* InitMetroTRKCommTable installs this GDEV hook at 802c1c74 (+0x24). MetroTRK gdev/main.c calls DBOpen (802d2218). */

extern void DBOpen(void);

int gdev_cc_post_stop(void)
{
    DBOpen();
    return 0;
}
