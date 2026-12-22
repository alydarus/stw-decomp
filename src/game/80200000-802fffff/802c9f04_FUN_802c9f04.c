/* FUN_802c9f04 @ 802c9f04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MSL clearerr (TP PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h, the FILE layout): 802c8e8c, which has the shape of MSL freopen,
   calls it on the file right after fclose, as freopen does there; it clears file_state.eof (+9) and file_state.error (+0xa). */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h"

void clearerr(FILE *file) {
    file->file_state.eof = 0;
    file->file_state.error = 0;
}
