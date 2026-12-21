/* TRKTargetContinue @ 802c1d9c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK mainloop.c and msghndlr.c call this at 802bc778 and 802bdcdc. Clears stopped and brackets TRKSwapAndGo (802bf50c) with the EXI2 hooks. */

extern void TRKTargetSetStopped(unsigned int stopped);
extern void UnreserveEXI2Port(void);
extern void TRKSwapAndGo(void);
extern void ReserveEXI2Port(void);

int TRKTargetContinue(void)
{
    TRKTargetSetStopped(0);
    UnreserveEXI2Port();
    TRKSwapAndGo();
    ReserveEXI2Port();
    return 0;
}
