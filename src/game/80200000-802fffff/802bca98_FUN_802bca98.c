/* FUN_802bca98 @ 802bca98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* TRKNubWelcome (MetroTRK nubinit.c): TRK_board_display (802c1928) of D_80310618, the string 'MetroTRK for GAMECUBE v2.6'. */
#include "match/ctx.h"

const char D_80310618[] = "MetroTRK for GAMECUBE v2.6";
void TRK_board_display(const char *);

void TRKNubWelcome(void) {
    TRK_board_display(D_80310618);
}
