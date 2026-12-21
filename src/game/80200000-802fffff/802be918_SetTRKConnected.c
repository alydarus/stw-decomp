/* SetTRKConnected @ 802be918  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK usr_put.c: usr_puts_serial (802bd76c) clears and restores IsTRKConnected (80476140), as in msghndlr.c. */

extern int IsTRKConnected[];

void SetTRKConnected(int isConnected)
{
    *IsTRKConnected = isConnected;
}
