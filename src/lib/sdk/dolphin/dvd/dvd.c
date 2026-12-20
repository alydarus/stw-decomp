/* Written for the Spartan: Total Warrior decomp project from the game's machine code (MIT, see LICENSE).
   Reimplements Dolphin SDK routines; byte-exact with the retail build under the recorded compiler options. */
#include "refs/tp/libs/dolphin/include/dolphin/os.h"
#include "refs/tp/libs/dolphin/include/dolphin/dvd.h"

/* the ID of the inserted disk is kept at the very start of low memory */
DVDDiskID* DVDGetCurrentDiskID(void) {
    return (DVDDiskID*)0x80000000;
}
