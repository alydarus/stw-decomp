/* gdev_cc_pre_continue @ 802c2ad8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* InitMetroTRKCommTable installs this GDEV hook at 802c1c70 (+0x20). MetroTRK gdev/main.c calls DBClose (802d2214). */

extern void DBClose(void);

int gdev_cc_pre_continue(void)
{
    DBClose();
    return 0;
}
