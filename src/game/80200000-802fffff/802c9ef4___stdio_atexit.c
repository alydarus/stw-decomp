/* __stdio_atexit @ 802c9ef4  EXACT GC/2.7 -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL misc_io.h and char_io.c: __put_char calls this at 802c874c. It installs __close_all (802c4bdc) in __stdio_exit, called at 802c3bfc..0c. */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h"

extern void (*__stdio_exit)(void);

void __stdio_atexit(void)
{
    __stdio_exit = __close_all;
}
