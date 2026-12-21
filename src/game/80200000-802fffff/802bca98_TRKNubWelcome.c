/* TRKNubWelcome @ 802bca98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK main_TRK.c: 802c1820 calls this before TRKNubMainLoop. It sends the MetroTRK banner at 80310618 to TRK_board_display (802c1928). */

extern char D_80310618[];
extern void TRK_board_display(char* message);

void TRKNubWelcome(void)
{
    TRK_board_display(D_80310618);
}
