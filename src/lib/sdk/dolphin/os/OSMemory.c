/* Written for the Spartan: Total Warrior decomp project from the game's machine code (MIT, see LICENSE).
   Reimplements Dolphin SDK routines; byte-exact with the retail build under the recorded compiler options. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

/* low-memory word holding the simulated memory size */
#define LOMEM_SIMULATED_SIZE ((u32*)0x800000F0)

u32 OSGetConsoleSimulatedMemSize(void) {
    return *LOMEM_SIMULATED_SIZE;
}
