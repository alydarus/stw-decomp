/* FUN_802c9f04 @ 802c9f04  EXACT GC/2.7 -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL ansi_files.h: the call at 802c900c clears file_state.eof and file_state.error at +9 and +10 before reopening the stream. */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h"

void fn_802c9f04(FILE* file)
{
    file->file_state.eof = 0;
    file->file_state.error = 0;
}
