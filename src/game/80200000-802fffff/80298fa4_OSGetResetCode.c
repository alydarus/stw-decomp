/* OSGetResetCode @ 80298fa4  EXACT GC/1.2.5n same as row 80298da4 (-O4,p -inline auto -str reuse -opt nopeephole) - gama20000 (AI-generated: Claude Opus 5.5, reviewed by Codex GPT-6.3 Astra) */
/* Dolphin SDK. OSReset.h names this function. The DOL requires the reset sources and bit operations shared with public SDK versions.
 * OSInit passes 80457ad0 to __OSGetExecParams at 80294290..80294294. OSExec.h gives valid and restartCode at +0 and +4.
 * Reset writes PI register 9 at 80298cd4..80298cd8. GC 80298fcc..80298fd4 reads it, clears three bits, then shifts.
 * With the options of OSResetSystem, GC 80298fa8..80298fac and 80298fc8..80298fcc retain separate address adds
 * and loads. GC 80298fc0 branches to the final return. KillThreads retains branches at 80298d0c and 80298d10. */
#include "refs/tp/libs/dolphin/include/dolphin/os.h"
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

u32 OSGetResetCode(void)
{
    if (__OSRebootParams.valid) {
        return 0x80000000 | __OSRebootParams.restartCode;
    }

    return (__PIRegs[9] & ~7) >> 3;
}
