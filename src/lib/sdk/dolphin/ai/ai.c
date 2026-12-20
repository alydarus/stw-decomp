/* Written for the Spartan: Total Warrior decomp project from the game's machine code (MIT, see LICENSE).
   Reimplements Dolphin SDK routines; byte-exact with the retail build under the recorded compiler options. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

static u8* __CallbackStack;
static u8* __OldStack;

/* run the DMA callback on the dedicated callback stack, then return to the caller's stack */
asm void __AICallbackStackSwitch(register void* callback) {
    nofralloc
    mflr r0
    stw r0, 4(r1)
    stwu r1, -24(r1)
    stw r31, 20(r1)
    mr r31, callback
    lis r5, __OldStack@ha
    addi r5, r5, __OldStack@l
    stw r1, 0(r5)
    lis r5, __CallbackStack@ha
    addi r5, r5, __CallbackStack@l
    lwz r1, 0(r5)
    subi r1, r1, 8
    mtlr r31
    blrl
    lis r5, __OldStack@ha
    addi r5, r5, __OldStack@l
    lwz r1, 0(r5)
    lwz r0, 28(r1)
    lwz r31, 20(r1)
    addi r1, r1, 24
    mtlr r0
    blr
}
