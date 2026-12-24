/* System_RebootToMenu @ 8007cfe0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK OSResetSystem(M2C_UNK, M2C_UNK, M2C_UNK);

void System_RebootToMenu(void) {
    OSResetSystem(1, 0, 1);
}
