/* Written for the Spartan: Total Warrior decomp project from the game's machine code (MIT, see LICENSE).
   Reimplements Dolphin SDK routines; byte-exact with the retail build under the recorded compiler options. */
#include "refs/tp/libs/dolphin/include/dolphin/pad.h"

typedef void (*StatusBuilder)(s32 chan, PADStatus* status, u32 data[2]);

void SPEC0_MakeStatus(s32 chan, PADStatus* status, u32 data[2]);
void SPEC1_MakeStatus(s32 chan, PADStatus* status, u32 data[2]);
void SPEC2_MakeStatus(s32 chan, PADStatus* status, u32 data[2]);

extern u32 __PADFixBits;
static u32 Spec = 5;
static StatusBuilder MakeStatus = SPEC2_MakeStatus;

void PADSetSpec(u32 model) {
    __PADFixBits = 0;
    switch (model) {
    case 0:
        MakeStatus = SPEC0_MakeStatus;
        break;
    case 1:
        MakeStatus = SPEC1_MakeStatus;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        MakeStatus = SPEC2_MakeStatus;
        break;
    }
    Spec = model;
}
