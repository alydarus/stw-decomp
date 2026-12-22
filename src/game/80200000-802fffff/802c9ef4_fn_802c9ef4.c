/* fn_802c9ef4 @ 802c9ef4  EXACT GC/2.7 -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* __stdio_atexit (MSL: __stdio_exit = __close_all). */
/* Stores the address of __close_all (802c4bdc, ansi_files.h 120) in the function pointer sda13_m5b18, which exit
   calls indirectly at 802c3bfc..802c3c0c. Options of __close_all (802c4bdc). */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/ansi_files.h"

extern void (*sda13_m5b18)(void);

void __stdio_atexit(void) {
    sda13_m5b18 = __close_all;
}
