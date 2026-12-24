/* 802dd920 EXACT GC/1.2.5n -O4,p -proc gekko - worker CH (g) func fn_802dd920 from t802dd920.c */
extern void OSRegisterVersion(const char *);
asm void fn_802dd920(void) {
    nofralloc
    mflr r0
    lis r4, -0x7fb9
    stw r0, 4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r4, 0x7b40
    lwz r3, -0x7958(r13)
    bl OSRegisterVersion
    lis r4, -0x2000
    stw r4, 0x100(r31)
    addi r4, r4, 0x2000
    stw r4, 0x104(r31)
    addi r4, r4, 0x800
    stw r4, 0x108(r31)
    lis r4, -0x2000
    stw r4, 0x10c(r31)
    addi r4, r4, 0x2a00
    stw r4, 0x110(r31)
    addi r4, r4, 0xa80
    stw r4, 0x114(r31)
    li r3, 4
    oris r3, r3, 4
    mtspr 0x392, r3
    li r3, 5
    oris r3, r3, 5
    mtspr 0x393, r3
    li r3, 6
    oris r3, r3, 6
    mtspr 0x394, r3
    li r3, 7
    oris r3, r3, 7
    mtspr 0x395, r3
    li r0, 1
    stw r0, -0x598c(r13)
    li r3, 1
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}
