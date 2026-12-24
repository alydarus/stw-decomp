/* Written for the Spartan: Total Warrior decomp project from the game's machine code (MIT, see LICENSE).
   Reimplements Dolphin SDK routines; byte-exact with the retail build under the recorded compiler options. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

/* clear MSR[EE]; returns the previous EE bit. The two labels are read by OSLoadContext (802965b8): a thread stopped between
   them starts this sequence again. */
void __RAS_OSDisableInterrupts_begin(void);
void __RAS_OSDisableInterrupts_end(void);
asm BOOL OSDisableInterrupts(void) {
    nofralloc
entry __RAS_OSDisableInterrupts_begin
    mfmsr r3
    rlwinm r4, r3, 0, 17, 15
    mtmsr r4
entry __RAS_OSDisableInterrupts_end
    rlwinm r3, r3, 17, 31, 31
    blr
}

/* set MSR[EE]; returns the previous EE bit */
asm BOOL OSEnableInterrupts(void) {
    nofralloc
    mfmsr r3
    ori r4, r3, 0x8000
    mtmsr r4
    rlwinm r3, r3, 17, 31, 31
    blr
}
