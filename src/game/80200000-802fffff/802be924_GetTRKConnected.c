/* GetTRKConnected @ 802be924  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK msghndlr.c: reads IsTRKConnected at 80476140, checked by __close_file (802c1edc) and saved by usr_puts_serial. */

extern int IsTRKConnected[];

int GetTRKConnected(void)
{
    return *IsTRKConnected;
}
