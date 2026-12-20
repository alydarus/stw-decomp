/* Written for the Spartan: Total Warrior decomp project from the game's machine code (MIT, see LICENSE).
   Reimplements Dolphin SDK routines; byte-exact with the retail build under the recorded compiler options. */
#include "refs/tp/libs/dolphin/include/dolphin/os.h"

#define SPR_GQR1 913
#define SPR_GQR2 914
#define SPR_GQR3 915
#define SPR_GQR4 916
#define SPR_GQR5 917
#define SPR_GQR6 918
#define SPR_GQR7 919

/* low-memory slots (offsets from 0x80000000): physical and virtual current context, FPU owner */
#define LOMEM_CTX_PHYS 0xC0
#define LOMEM_CTX_CUR  0xD4
#define LOMEM_CTX_FPU  0xD8

#define OS_CURRENT_CONTEXT (*(OSContext**)0x800000D4)

void __OSSaveFPUContext(register s32 unused0, register s32 unused1, register OSContext* ctx);

asm void OSSaveFPUContext(register OSContext* ctx) {
    nofralloc
    addi r5, ctx, 0
    b __OSSaveFPUContext
}

/* make ctx current; FP stays enabled in SRR1 only for the context that owns the FPU */
asm void OSSetCurrentContext(register OSContext* ctx) {
    nofralloc
    lis r4, 0x8000
    stw ctx, LOMEM_CTX_CUR(r4)
    clrlwi r5, ctx, 2
    stw r5, LOMEM_CTX_PHYS(r4)
    lwz r5, LOMEM_CTX_FPU(r4)
    cmpw r5, ctx
    bne not_owner
    lwz r6, OSContext.srr1(ctx)
    ori r6, r6, 0x2000
    stw r6, OSContext.srr1(ctx)
    mfmsr r6
    ori r6, r6, 0x0002
    mtmsr r6
    blr
not_owner:
    lwz r6, OSContext.srr1(ctx)
    rlwinm r6, r6, 0, 19, 17
    stw r6, OSContext.srr1(ctx)
    mfmsr r6
    rlwinm r6, r6, 0, 19, 17
    ori r6, r6, 0x0002
    mtmsr r6
    isync
    blr
}

OSContext* OSGetCurrentContext(void) {
    return OS_CURRENT_CONTEXT;
}

/* capture the integer state; returns 0 now, and 1 when resumed through OSLoadContext (gpr[3]) */
asm u32 OSSaveContext(register OSContext* ctx) {
    nofralloc
    stmw r13, OSContext.gpr[13](ctx)
    mfspr r0, SPR_GQR1
    stw r0, OSContext.gqr[1](ctx)
    mfspr r0, SPR_GQR2
    stw r0, OSContext.gqr[2](ctx)
    mfspr r0, SPR_GQR3
    stw r0, OSContext.gqr[3](ctx)
    mfspr r0, SPR_GQR4
    stw r0, OSContext.gqr[4](ctx)
    mfspr r0, SPR_GQR5
    stw r0, OSContext.gqr[5](ctx)
    mfspr r0, SPR_GQR6
    stw r0, OSContext.gqr[6](ctx)
    mfspr r0, SPR_GQR7
    stw r0, OSContext.gqr[7](ctx)
    mfcr r0
    stw r0, OSContext.cr(ctx)
    mflr r0
    stw r0, OSContext.lr(ctx)
    stw r0, OSContext.srr0(ctx)
    mfmsr r0
    stw r0, OSContext.srr1(ctx)
    mfctr r0
    stw r0, OSContext.ctr(ctx)
    mfxer r0
    stw r0, OSContext.xer(ctx)
    stw r1, OSContext.gpr[1](ctx)
    stw r2, OSContext.gpr[2](ctx)
    li r0, 1
    stw r0, OSContext.gpr[3](ctx)
    li r3, 0
    blr
}

asm u32 OSGetStackPointer(void) {
    nofralloc
    mr r3, r1
    blr
}
