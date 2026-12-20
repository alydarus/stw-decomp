/* Written for the Spartan: Total Warrior decomp project from the game's machine code (MIT, see LICENSE).
   Reimplements Dolphin SDK routines; byte-exact with the retail build under the recorded compiler options. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

/* special-purpose register numbers used below */
#define SPR_HID0  1008
#define SPR_HID2  920
#define SPR_DMAU  922
#define SPR_DMAL  923

asm void DCEnable(void) {
    nofralloc
    sync
    mfspr r3, SPR_HID0
    ori r3, r3, 0x4000
    mtspr SPR_HID0, r3
    blr
}

asm void ICFlashInvalidate(void) {
    nofralloc
    mfspr r3, SPR_HID0
    ori r3, r3, 0x0800
    mtspr SPR_HID0, r3
    blr
}

asm void ICEnable(void) {
    nofralloc
    isync
    mfspr r3, SPR_HID0
    ori r3, r3, 0x8000
    mtspr SPR_HID0, r3
    blr
}

/* turn on the locked cache and map it at 0xE0000000 through DBAT3 */
asm void __LCEnable(void) {
    nofralloc
    mfmsr r5
    ori r5, r5, 0x1000
    mtmsr r5

    lis r3, 0x8000
    li r4, 0x400
    mtctr r4
flush:
    dcbt 0, r3
    dcbst 0, r3
    addi r3, r3, 32
    bdnz flush

    mfspr r4, SPR_HID2
    oris r4, r4, 0x100F
    mtspr SPR_HID2, r4

    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop

    lis r3, 0xE000
    ori r3, r3, 0x0002
    mtdbatl 3, r3
    ori r3, r3, 0x01FE
    mtdbatu 3, r3
    isync

    lis r3, 0xE000
    li r6, 0x200
    mtctr r6
    li r6, 0
zero:
    dcbz_l r6, r3
    addi r3, r3, 32
    bdnz zero

    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    blr
}

asm void LCDisable(void) {
    nofralloc
    lis r3, 0xE000
    li r4, 0x200
    mtctr r4
inval:
    dcbi 0, r3
    addi r3, r3, 32
    bdnz inval
    mfspr r4, SPR_HID2
    rlwinm r4, r4, 0, 4, 2
    mtspr SPR_HID2, r4
    blr
}

/* queue a locked-cache to memory DMA of count 32-byte blocks */
asm void LCStoreBlocks(register void* dst, register void* src, register u32 count) {
    nofralloc
    rlwinm r6, count, 30, 27, 31
    clrlwi dst, dst, 4
    or r6, r6, dst
    mtspr SPR_DMAU, r6
    rlwinm r6, count, 2, 28, 29
    or r6, r6, src
    ori r6, r6, 0x2
    mtspr SPR_DMAL, r6
    blr
}
