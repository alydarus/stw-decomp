/* TRKTerminateNub @ 802bcac0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK main_TRK.c: call at 802c1828 after TRKNubMainLoop. The sole callee is TRKTerminateSerialHandler (802bd4b0). */

extern int TRKTerminateSerialHandler(void);

int TRKTerminateNub(void)
{
    TRKTerminateSerialHandler();
    return 0;
}
