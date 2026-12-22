/* FUN_802c17cc @ 802c17cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* EnableMetroTRKInterrupts (MetroTRK dolphin_trk.c): OSInit calls it at 802945ac; it calls EnableEXI2Interrupts (802c1a60). */
#include "match/ctx.h"

void EnableEXI2Interrupts(void);

void EnableMetroTRKInterrupts(void) {
    EnableEXI2Interrupts();
}
