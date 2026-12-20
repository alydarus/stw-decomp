/* 80003400 EXACT GC/1.2.5n -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH (s) func __init_hardware from eabi_init_asm.c */
/* LIB1: __init_hardware / __flush_cache from tp/libs/dolphin/src/os/__ppc_eabi_init.c (.init section dropped so the
   compare tools see them in .text; MSR_FP = 0x2000) */
void __OSPSInit(void);
void __OSFPRInit(void);
void __OSCacheInit(void);

asm void __init_hardware(void)
{
    nofralloc
    mfmsr r0
    ori  r0,r0,0x2000
    mtmsr r0
    mflr    r31
    bl      __OSPSInit
    bl      __OSFPRInit
    bl      __OSCacheInit
    mtlr    r31
    blr
}

asm void __flush_cache(void *address, unsigned int size)
{
    nofralloc
    lis     r5, 0xffff
    ori     r5, r5, 0xfff1
    and     r5, r5, r3
    subf    r3, r5, r3
    add     r4, r4, r3
rept:
    dcbst   0,r5
    sync
    icbi    0,r5
    addic   r5,r5,0x8
    subic.  r4,r4,0x8
    bge     rept
    isync
    blr
}
